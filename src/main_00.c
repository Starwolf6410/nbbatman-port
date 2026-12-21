/**
 *    Name:        main_00.c
 *    Description: the main program's functions, part 00 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    21-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#include "game.h"

void vector_255(uint16_t aw, uint16_t *p_ss, uint32_t *p_direction)
{
	uint32_t direction = *p_direction;
	uint8_t ss = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x00400);
	v33_interrupts(0u);
	bw = aw;
	cw = 0u;
	do
	{
		v33_block(0x00405);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x00407);
	direction = 0u;
	ds1 = 0xE000u;
	aw_2 = 0u;
	iy = 0u;
	cw = 0x8000u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x00415);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw_2);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x00417);
	direction = sub_0041C(bw, direction);
	*p_ss = ss;
	*p_direction = direction;
}

uint32_t sub_0041C(uint16_t bw, uint32_t direction)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ignored16_7 = 0, ix = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0;
	uint32_t jump_target = 0;

	v33_block(0x0041C);
	zero = (uint16_t)(bw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x00424);
		unk_E07B0 |= 1u;
	}
	v33_block(0x0042B);
	port_out16(0x40u, 0x17u);
	port_out16(0x42u, 0x20u);
	port_out16(0x42u, 0xFu);
	port_out16(0x42u, 0u);
	port_out16(0x40u, 0u);
	port_out16(0x40u, 0xAu);
	sub_00478();
	v33_block(0x0044C);
	sub_018BE(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00451);
	sub_01E58(direction, &ignored16, &ignored16_2, &ignored16_4, &ignored16_3, &ignored16_5, &ignored16_6, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00456);
	sub_02360(direction, &ignored16, &ignored16_2, &ignored16_3, &iy, &ignored16_7, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0045B);
	sub_0261E(direction, &ignored16, &cw, &ignored16_4, &ignored16_3, &ignored16_5, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00460);
	sub_0163A(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00465);
	sub_013A0(&ignored16, &dw, &bw_2, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0046A);
	v33_block(0x0296C);
	ds0 = 0xE400u;
	for (;;)
	{
		v33_block(0x02974);
		aw = v33_read16(((ds0 << 4) + 0x4Au) & 0xFFFFFu);
		v33_write16(((ds0 << 4) + 0x4Au) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 0x4Cu) & 0xFFFFFu, aw);
		if ((v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & 1u) != 0u)
		{
			v33_block(0x02985);
			unk_E07B6++;
		}
		v33_block(0x0298A);
		aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu);
		carry = (uint8_t)aw == 0u;
		aw = (aw & ~0xFFu) | (uint8_t)(aw - 1u);
		aw = (aw & ~0xFFu) | (uint8_t)(aw + carry);
		v33_write8(((ds0 << 4) + 0x6Bu) & 0xFFFFFu, (uint8_t)aw);
		aw = (aw & ~0xFFu) | v33_read8(((ds0 << 4) + 0x6Au) & 0xFFFFFu);
		carry = (uint8_t)aw == 0u;
		aw = (aw & ~0xFFu) | (uint8_t)(aw - 1u);
		aw = (aw & ~0xFFu) | (uint8_t)(aw + carry);
		v33_write8(((ds0 << 4) + 0x6Au) & 0xFFFFFu, (uint8_t)aw);
		v33_write8(((ds0 << 4) + 0x8Fu) & 0xFFFFFu, 0u);
		zero = 0u == 0u;
		carry = 0x4000u < 0x4000u;
		if (0u != 0u)
		{
			v33_block(0x029A9);
			error_screen();
		}
		v33_block(0x029AA);
		unk_E1AFA = 0x4000u;
		if (V33_TASK_CAUGHT() == 0u)
		{
			v33_block(0x029AF);
			stack = v33_read16(ds0 << 4);
			stack_4 = v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
			jump_target = (((uint32_t)v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu) << 4) + v33_read16(ds0 << 4)) & 0xFFFFFu;
			switch (jump_target)
			{
			case 0x00054Cu:
				sub_0054C(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0005A4u:
				sub_005A4(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00065Au:
				sub_0065A(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00284Fu:
				sub_0284F(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x002953u:
				sub_02953();
				break;
			case 0x002961u:
				sub_02961(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x002DB4u:
				sub_02DB4(direction, &aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x002E4Du:
				ix = sub_02E4D();
				break;
			case 0x002E76u:
				sub_02E76(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00300Du:
				sub_0300D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00305Cu:
				sub_0305C();
				break;
			case 0x003070u:
				sub_03070(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0030BFu:
				sub_030BF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0030D8u:
				sub_030D8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00310Au:
				sub_0310A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x003123u:
				sub_03123(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00315Cu:
				sub_0315C(&aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x003175u:
				sub_03175(&aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x0031A4u:
				sub_031A4(&aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x0031BDu:
				sub_031BD(&aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x0031EBu:
				sub_031EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x003210u:
				sub_03210();
				break;
			case 0x00322Bu:
				sub_0322B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x003265u:
				sub_03265(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0032D6u:
				sub_032D6(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00332Du:
				sub_0332D(&aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x003341u:
				sub_03341(&aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00335Bu:
				sub_0335B(&aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x0033A5u:
				sub_033A5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0033E3u:
				sub_033E3(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0033FCu:
				sub_033FC(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x003431u:
				sub_03431(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00344Au:
				sub_0344A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x003490u:
				sub_03490(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0034C3u:
				sub_034C3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0034D7u:
				sub_034D7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x003521u:
				sub_03521(&aw, &dw);
				break;
			case 0x00353Au:
				sub_0353A(zero);
				break;
			case 0x003609u:
				sub_03609(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x004624u:
				sub_04624(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00464Du:
				sub_0464D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x004699u:
				sub_04699(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00477Cu:
				sub_0477C(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x004E84u:
				sub_04E84(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x004E99u:
				sub_04E99();
				break;
			case 0x005102u:
				sub_05102(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00516Au:
				sub_0516A(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0051FDu:
				sub_051FD(direction, &aw, &cw, &bp, &ix, &ds1);
				break;
			case 0x005250u:
				sub_05250(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x0052AEu:
				sub_052AE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x005358u:
				sub_05358(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0054AAu:
				sub_054AA(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0054FDu:
				sub_054FD(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x005513u:
				sub_05513(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x005549u:
				sub_05549(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x0055F5u:
				sub_055F5(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0056F5u:
				sub_056F5(&cw, &bp);
				break;
			case 0x00571Du:
				sub_0571D(direction, &aw, &bp, &ds1);
				break;
			case 0x005751u:
				sub_05751(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00585Cu:
				sub_0585C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00589Au:
				sub_0589A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0058BCu:
				sub_058BC(direction, &aw, &cw, &dw, &bp, &ix, &ds1);
				break;
			case 0x0058DCu:
				sub_058DC(direction, &aw, &cw, &dw, &bp, &ix, &ds1);
				break;
			case 0x005905u:
				sub_05905(direction, &aw, &cw, &dw, &bp, &ix, &ds1);
				break;
			case 0x005917u:
				sub_05917(direction, &aw, &cw, &dw, &bp, &ix, &ds1);
				break;
			case 0x00594Bu:
				sub_0594B(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00596Bu:
				sub_0596B(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x0059B2u:
				sub_059B2();
				break;
			case 0x0059C5u:
				sub_059C5();
				break;
			case 0x0059D7u:
				sub_059D7();
				break;
			case 0x0059F1u:
				sub_059F1();
				break;
			case 0x005A4Du:
				sub_05A4D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0067EEu:
				sub_067EE(direction, &aw, &dw, &bp, &ix, &ds1);
				break;
			case 0x007339u:
				sub_07339(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00735Fu:
				sub_0735F(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00749Du:
				sub_0749D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x007553u:
				sub_07553(direction, &aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x007594u:
				sub_07594();
				break;
			case 0x0075A8u:
				sub_075A8(&aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x0075CFu:
				sub_075CF();
				break;
			case 0x0075E3u:
				sub_075E3(&aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x007612u:
				sub_07612();
				break;
			case 0x007626u:
				sub_07626(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x007685u:
				sub_07685(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00769Au:
				sub_0769A(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0076B4u:
				sub_076B4(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0076FEu:
				sub_076FE();
				break;
			case 0x007712u:
				sub_07712(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x007715u:
				sub_07715(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00772Fu:
				sub_0772F(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x007779u:
				sub_07779();
				break;
			case 0x00778Cu:
				sub_0778C(&aw, &cw, &dw, &bw_2);
				break;
			case 0x0077B2u:
				sub_077B2(&aw, &cw, &dw, &bw_2);
				break;
			case 0x0077C4u:
				sub_077C4();
				break;
			case 0x0077C5u:
				sub_077C5();
				break;
			case 0x0077D8u:
				sub_077D8(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x007823u:
				sub_07823(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x007865u:
				sub_07865(aw);
				break;
			case 0x007884u:
				sub_07884(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0078EBu:
				sub_078EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x007959u:
				sub_07959(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x00797Eu:
				sub_0797E(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00799Eu:
				sub_0799E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x0079C7u:
				sub_079C7(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0079DEu:
				sub_079DE(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x007A92u:
				sub_07A92(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x007AD9u:
				sub_07AD9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x007B20u:
				sub_07B20(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x007B67u:
				sub_07B67(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x007BBAu:
				sub_07BBA();
				break;
			case 0x007BCDu:
				sub_07BCD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x007C95u:
				sub_07C95(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x007CFAu:
				sub_07CFA();
				break;
			case 0x007D0Du:
				sub_07D0D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x007D2Fu:
				sub_07D2F(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x008109u:
				sub_08109(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00816Cu:
				sub_0816C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00817Eu:
				sub_0817E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0081FFu:
				sub_081FF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x008205u:
				sub_08205(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x008231u:
				sub_08231(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00828Fu:
				sub_0828F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0082E2u:
				sub_082E2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0082EFu:
				sub_082EF(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x008309u:
				sub_08309(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x008394u:
				sub_08394(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x0083F7u:
				sub_083F7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00847Bu:
				sub_0847B(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x008485u:
				sub_08485(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00849Cu:
				sub_0849C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0084E5u:
				sub_084E5(carry, &aw, &cw, &dw, &bw_2, &ds1);
				break;
			case 0x0085A0u:
				sub_085A0(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x008FF1u:
				sub_08FF1(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00901Du:
				sub_0901D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00906Au:
				sub_0906A(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009084u:
				sub_09084(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0090A4u:
				sub_090A4(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009120u:
				sub_09120(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009151u:
				sub_09151(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0091DBu:
				sub_091DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009201u:
				sub_09201(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00922Fu:
				sub_0922F(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009264u:
				sub_09264(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009301u:
				sub_09301(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00938Fu:
				sub_0938F(&aw, &cw, &dw, &bw_2, &bp, &ds1);
				break;
			case 0x0093E8u:
				cw = sub_093E8();
				break;
			case 0x009521u:
				sub_09521(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00952Du:
				sub_0952D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0097C6u:
				sub_097C6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009804u:
				sub_09804(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009840u:
				sub_09840(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009863u:
				sub_09863(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0098BFu:
				sub_098BF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00992Bu:
				sub_0992B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x00996Fu:
				sub_0996F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x009994u:
				sub_09994(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0099BCu:
				sub_099BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0099FFu:
				sub_099FF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009A7Bu:
				sub_09A7B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x009BBDu:
				sub_09BBD(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009C01u:
				sub_09C01(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009C42u:
				sub_09C42(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009C53u:
				sub_09C53(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009CF1u:
				sub_09CF1(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009D48u:
				sub_09D48(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009D69u:
				sub_09D69(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009D9Fu:
				sub_09D9F(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x009DB6u:
				sub_09DB6(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009E01u:
				sub_09E01(direction, &aw, &cw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009E13u:
				sub_09E13(direction, &aw, &cw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009E4Bu:
				sub_09E4B(direction, &aw, &cw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009E5Du:
				sub_09E5D(direction, &aw, &cw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009EC4u:
				sub_09EC4();
				break;
			case 0x009EDCu:
				sub_09EDC(&aw, &cw, &bw_2);
				break;
			case 0x009F24u:
				sub_09F24(direction, &aw, &cw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x009F38u:
				sub_09F38();
				break;
			case 0x009F4Bu:
				sub_09F4B(&aw, &cw, &bw_2);
				break;
			case 0x009F83u:
				sub_09F83(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009FA6u:
				sub_09FA6(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009FDAu:
				sub_09FDA(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x009FFDu:
				sub_09FFD(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00A06Fu:
				sub_0A06F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00A5C2u:
				sub_0A5C2(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00AB61u:
				sub_0AB61(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x00AB93u:
				sub_0AB93(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00ABA8u:
				sub_0ABA8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00ABBAu:
				sub_0ABBA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B22Fu:
				sub_0B22F(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00B25Cu:
				sub_0B25C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B29Du:
				sub_0B29D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B2B2u:
				sub_0B2B2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B311u:
				sub_0B311(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B326u:
				sub_0B326(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B338u:
				sub_0B338(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B360u:
				sub_0B360(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B39Eu:
				sub_0B39E(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00B3E6u:
				sub_0B3E6(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00B417u:
				sub_0B417(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B475u:
				sub_0B475(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B507u:
				sub_0B507(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B53Eu:
				sub_0B53E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B549u:
				sub_0B549(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B570u:
				sub_0B570(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B597u:
				sub_0B597(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B5FEu:
				sub_0B5FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B60Fu:
				sub_0B60F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B620u:
				sub_0B620(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00B631u:
				sub_0B631(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B642u:
				sub_0B642(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B653u:
				sub_0B653(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B664u:
				sub_0B664(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B675u:
				sub_0B675(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B686u:
				sub_0B686(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B697u:
				sub_0B697(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B6A8u:
				sub_0B6A8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B6B9u:
				sub_0B6B9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B6D0u:
				sub_0B6D0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B6E7u:
				sub_0B6E7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B6F8u:
				sub_0B6F8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B709u:
				sub_0B709(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B71Au:
				sub_0B71A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B72Bu:
				sub_0B72B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B73Cu:
				sub_0B73C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B74Du:
				sub_0B74D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B75Eu:
				sub_0B75E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B76Fu:
				sub_0B76F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B780u:
				sub_0B780(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B791u:
				sub_0B791(direction, &aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00B7A2u:
				sub_0B7A2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B7D9u:
				sub_0B7D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B82Fu:
				sub_0B82F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B87Eu:
				sub_0B87E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B8EBu:
				sub_0B8EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B92Du:
				sub_0B92D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B959u:
				sub_0B959(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B96Bu:
				sub_0B96B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00B9ACu:
				sub_0B9AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x00BA04u:
				sub_0BA04(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00BA19u:
				sub_0BA19(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00BA5Au:
				sub_0BA5A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00BFA7u:
				sub_0BFA7(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C054u:
				sub_0C054(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C10Fu:
				sub_0C10F(&aw, &cw, &dw, &bw_2, &bp, &ds1);
				break;
			case 0x00C147u:
				sub_0C147(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x00C166u:
				sub_0C166(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C1B9u:
				sub_0C1B9(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C285u:
				sub_0C285(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00C2B9u:
				sub_0C2B9(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C2D1u:
				sub_0C2D1(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C306u:
				sub_0C306(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C36Bu:
				sub_0C36B();
				break;
			case 0x00C378u:
				sub_0C378(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x00C63Cu:
				sub_0C63C(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C645u:
				sub_0C645(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C64Eu:
				sub_0C64E(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C756u:
				sub_0C756();
				break;
			case 0x00C76Fu:
				sub_0C76F(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00C8D1u:
				sub_0C8D1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CA2Bu:
				sub_0CA2B(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00CA4Bu:
				sub_0CA4B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CA62u:
				sub_0CA62(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CAADu:
				sub_0CAAD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CAC4u:
				sub_0CAC4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CAE4u:
				sub_0CAE4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CB2Au:
				sub_0CB2A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CB6Fu:
				sub_0CB6F(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00CB9Cu:
				sub_0CB9C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CBA7u:
				sub_0CBA7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CBF6u:
				sub_0CBF6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CC21u:
				sub_0CC21(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00CC5Du:
				sub_0CC5D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00CC84u:
				sub_0CC84(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00CD4Eu:
				sub_0CD4E(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00CD76u:
				sub_0CD76(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CD99u:
				sub_0CD99(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CE5Du:
				sub_0CE5D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00CE90u:
				sub_0CE90(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00CEA1u:
				sub_0CEA1(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00CF19u:
				sub_0CF19(&aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00CF2Fu:
				sub_0CF2F(&aw, &cw, &dw, &bp, &ix, &ds1);
				break;
			case 0x00CF6Du:
				sub_0CF6D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00CF9Eu:
				sub_0CF9E(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00CFBEu:
				sub_0CFBE(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00D016u:
				sub_0D016(direction, &aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D046u:
				sub_0D046(direction, &aw, &dw, &bp, &ix, &ds1);
				break;
			case 0x00D0CEu:
				sub_0D0CE(&cw, &bp, &ix, &iy);
				break;
			case 0x00D0FCu:
				sub_0D0FC(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D1A9u:
				sub_0D1A9(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D1D0u:
				sub_0D1D0(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D1E3u:
				sub_0D1E3(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D202u:
				sub_0D202(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D23Du:
				sub_0D23D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00D263u:
				sub_0D263(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00D31Eu:
				sub_0D31E(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D341u:
				sub_0D341(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D386u:
				sub_0D386(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D398u:
				sub_0D398(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D3D7u:
				sub_0D3D7(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D622u:
				sub_0D622(&aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D685u:
				sub_0D685(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D76Au:
				sub_0D76A(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D770u:
				sub_0D770(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D7D3u:
				sub_0D7D3();
				break;
			case 0x00D8C0u:
				sub_0D8C0(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D8E7u:
				sub_0D8E7(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D90Eu:
				sub_0D90E(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D93Au:
				sub_0D93A(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D96Bu:
				sub_0D96B(direction, &aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D990u:
				sub_0D990(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x00D9A5u:
				sub_0D9A5(direction, &aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00D9C2u:
				sub_0D9C2(direction, &aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00DA53u:
				sub_0DA53(&aw, &cw, &dw, &bw_2, &bp, &ds1);
				break;
			case 0x00DA65u:
				sub_0DA65(&aw, &cw, &dw, &bw_2, &bp, &ds1);
				break;
			case 0x00DA8Bu:
				sub_0DA8B(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00DAD6u:
				sub_0DAD6(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00DB03u:
				sub_0DB03(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00DB35u:
				sub_0DB35(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00DB4Du:
				sub_0DB4D(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00DB84u:
				sub_0DB84(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x00DB9Bu:
				sub_0DB9B(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x00DBADu:
				sub_0DBAD();
				break;
			case 0x00DBBAu:
				sub_0DBBA(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x00DCA7u:
				sub_0DCA7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00DCF4u:
				sub_0DCF4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00DD0Au:
				sub_0DD0A(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00DD22u:
				sub_0DD22(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00DD58u:
				sub_0DD58(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00DE17u:
				sub_0DE17(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00DE38u:
				sub_0DE38(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00DE4Fu:
				sub_0DE4F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00DE8Cu:
				sub_0DE8C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00DEB1u:
				sub_0DEB1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00DEEFu:
				sub_0DEEF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00DF68u:
				sub_0DF68(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00DF96u:
				sub_0DF96(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &direction);
				break;
			case 0x00DFD5u:
				sub_0DFD5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00E038u:
				sub_0E038(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E058u:
				sub_0E058(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E07Du:
				sub_0E07D(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x00E0DAu:
				sub_0E0DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00E0FDu:
				sub_0E0FD(direction, &aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E175u:
				sub_0E175(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00E1A6u:
				sub_0E1A6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00E1F5u:
				sub_0E1F5(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x00E1FAu:
				sub_0E1FA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00E235u:
				sub_0E235(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00E23Cu:
				sub_0E23C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00E288u:
				sub_0E288(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00E2C6u:
				sub_0E2C6(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E2E4u:
				sub_0E2E4(direction, &aw, &cw, &dw, &bw_2, &bp, &iy, &ds1);
				break;
			case 0x00E2F4u:
				sub_0E2F4(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E312u:
				sub_0E312(direction, &aw, &cw, &dw, &bw_2, &bp, &iy, &ds1);
				break;
			case 0x00E351u:
				sub_0E351(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E3EBu:
				sub_0E3EB(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E46Du:
				sub_0E46D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E4A2u:
				sub_0E4A2(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E509u:
				sub_0E509(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E527u:
				sub_0E527(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E55Eu:
				sub_0E55E(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E570u:
				sub_0E570(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E5A1u:
				sub_0E5A1(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E5B3u:
				sub_0E5B3(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E71Fu:
				sub_0E71F(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E728u:
				sub_0E728(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E731u:
				sub_0E731(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E73Au:
				sub_0E73A(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E761u:
				sub_0E761(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00E9CEu:
				sub_0E9CE();
				break;
			case 0x00E9E1u:
				sub_0E9E1(&aw, &dw, &bp, &ix);
				break;
			case 0x00EA10u:
				sub_0EA10(&aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00EA2Bu:
				sub_0EA2B(&aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00EAC3u:
				sub_0EAC3(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00EB3Du:
				sub_0EB3D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00EB66u:
				sub_0EB66(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00EB89u:
				sub_0EB89(&aw, &bp, &ix, &iy, &ds1);
				break;
			case 0x00EBC6u:
				sub_0EBC6(&bp, &ds1);
				break;
			case 0x00EBF7u:
				sub_0EBF7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00EC4Fu:
				sub_0EC4F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00EC86u:
				sub_0EC86(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00ECB6u:
				sub_0ECB6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00ED0Bu:
				sub_0ED0B(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00ED2Bu:
				sub_0ED2B(direction, &aw, &dw, &bp, &ix, &ds1);
				break;
			case 0x00ED3Du:
				sub_0ED3D(direction, &aw, &dw, &bp, &ix, &ds1);
				break;
			case 0x00ED55u:
				sub_0ED55(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00EDADu:
				sub_0EDAD(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x00EDE7u:
				sub_0EDE7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00EDFCu:
				sub_0EDFC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00EEC5u:
				sub_0EEC5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00EEEDu:
				sub_0EEED(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00EF6Cu:
				sub_0EF6C(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00EFD2u:
				sub_0EFD2(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00F11Bu:
				sub_0F11B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00F16Bu:
				sub_0F16B(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x00F1B6u:
				sub_0F1B6();
				break;
			case 0x00F1C3u:
				sub_0F1C3(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x00F1D6u:
				sub_0F1D6(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x00F1E5u:
				sub_0F1E5(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00F23Du:
				sub_0F23D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00F275u:
				sub_0F275(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00F2ACu:
				sub_0F2AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00F324u:
				sub_0F324(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00F35Cu:
				sub_0F35C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x00F38Fu:
				sub_0F38F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00F3EFu:
				sub_0F3EF(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00F43Bu:
				sub_0F43B(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00F462u:
				sub_0F462(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00F4EEu:
				sub_0F4EE(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x00F520u:
				sub_0F520(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x010301u:
				sub_10301((uint8_t)aw, cw, bw_2, ix, iy);
				break;
			case 0x011263u:
				sub_11263(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0112DEu:
				sub_112DE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0112F5u:
				sub_112F5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01130Du:
				sub_1130D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0113D5u:
				sub_113D5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01140Au:
				sub_1140A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01140Fu:
				sub_1140F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011456u:
				sub_11456(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011520u:
				sub_11520(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01154Du:
				sub_1154D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011612u:
				sub_11612(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011624u:
				sub_11624(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0116BEu:
				sub_116BE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0116DBu:
				sub_116DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0117B2u:
				sub_117B2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0117C0u:
				sub_117C0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0117E3u:
				sub_117E3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01180Bu:
				sub_1180B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011856u:
				sub_11856(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011879u:
				sub_11879(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0118B1u:
				sub_118B1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0118D4u:
				sub_118D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0118EBu:
				sub_118EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011908u:
				sub_11908(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01192Au:
				sub_1192A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01193Au:
				sub_1193A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01195Cu:
				sub_1195C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011A04u:
				sub_11A04(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011A36u:
				sub_11A36(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011A85u:
				sub_11A85(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011AA1u:
				sub_11AA1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011B4Au:
				sub_11B4A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011B66u:
				sub_11B66(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011C02u:
				sub_11C02(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011C21u:
				sub_11C21(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011C4Au:
				sub_11C4A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011CA1u:
				sub_11CA1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011CBDu:
				sub_11CBD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011D02u:
				sub_11D02(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011D26u:
				sub_11D26(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011D67u:
				sub_11D67(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011DA5u:
				sub_11DA5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011E97u:
				sub_11E97(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011F83u:
				sub_11F83(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x011FC1u:
				sub_11FC1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012013u:
				sub_12013(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012046u:
				sub_12046(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0120ECu:
				sub_120EC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012103u:
				sub_12103(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012154u:
				sub_12154(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012170u:
				sub_12170(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0121A0u:
				sub_121A0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0121C8u:
				sub_121C8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0121E2u:
				sub_121E2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0121E8u:
				sub_121E8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01220Bu:
				sub_1220B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012293u:
				sub_12293(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0122B3u:
				sub_122B3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0122ECu:
				sub_122EC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01230Cu:
				sub_1230C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012329u:
				sub_12329(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012349u:
				sub_12349(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012382u:
				sub_12382(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0123A2u:
				sub_123A2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0123CBu:
				sub_123CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0123DEu:
				sub_123DE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0123E6u:
				sub_123E6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012410u:
				sub_12410(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01249Bu:
				sub_1249B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0124B4u:
				sub_124B4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0124DEu:
				sub_124DE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012548u:
				sub_12548(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012586u:
				sub_12586(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0125FBu:
				sub_125FB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012620u:
				sub_12620(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012642u:
				sub_12642(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0126B3u:
				sub_126B3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0126F0u:
				sub_126F0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012704u:
				sub_12704(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01271Bu:
				sub_1271B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x012743u:
				sub_12743(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012758u:
				sub_12758(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012792u:
				sub_12792(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x0127DFu:
				sub_127DF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01281Au:
				sub_1281A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012857u:
				sub_12857(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01287Au:
				sub_1287A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0128CDu:
				sub_128CD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0128DFu:
				sub_128DF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0128FEu:
				sub_128FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012956u:
				sub_12956(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012987u:
				sub_12987(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0129A4u:
				sub_129A4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0129CBu:
				sub_129CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0129E8u:
				sub_129E8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0129FFu:
				sub_129FF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012A12u:
				sub_12A12(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012A39u:
				sub_12A39(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012AB8u:
				sub_12AB8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012AD8u:
				sub_12AD8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012B05u:
				sub_12B05(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012B9Au:
				sub_12B9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012BC8u:
				sub_12BC8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012BDCu:
				sub_12BDC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012C2Cu:
				sub_12C2C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012C4Fu:
				sub_12C4F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012C7Cu:
				sub_12C7C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012C88u:
				sub_12C88(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012CABu:
				sub_12CAB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x012D16u:
				sub_12D16(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012D35u:
				sub_12D35(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012D51u:
				sub_12D51(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012D5Du:
				sub_12D5D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012D9Bu:
				sub_12D9B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012E1Fu:
				sub_12E1F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012E2Du:
				sub_12E2D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012E50u:
				sub_12E50(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012E63u:
				sub_12E63(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012EC0u:
				sub_12EC0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012F09u:
				sub_12F09(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012F25u:
				sub_12F25(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012FB8u:
				sub_12FB8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012FC3u:
				sub_12FC3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x012FE1u:
				sub_12FE1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01301Eu:
				sub_1301E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013046u:
				sub_13046(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01309Eu:
				sub_1309E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0130C6u:
				sub_130C6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0130DDu:
				sub_130DD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013164u:
				sub_13164(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0131A5u:
				sub_131A5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0131E5u:
				sub_131E5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013264u:
				sub_13264(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0132ADu:
				sub_132AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0132D8u:
				sub_132D8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x013353u:
				sub_13353(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01337Bu:
				sub_1337B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0133DEu:
				sub_133DE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0133ECu:
				sub_133EC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013416u:
				sub_13416(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013433u:
				sub_13433(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0134B4u:
				sub_134B4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0134E1u:
				sub_134E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0134FAu:
				sub_134FA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013507u:
				sub_13507(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013551u:
				sub_13551(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013564u:
				sub_13564(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013597u:
				sub_13597(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0135AAu:
				sub_135AA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0135F7u:
				sub_135F7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01360Au:
				sub_1360A(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x013798u:
				sub_13798(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0137A0u:
				sub_137A0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0137A5u:
				sub_137A5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0137D9u:
				sub_137D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01385Fu:
				sub_1385F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013882u:
				sub_13882(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01391Au:
				sub_1391A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01392Cu:
				sub_1392C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013955u:
				sub_13955(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0139EBu:
				sub_139EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013A14u:
				sub_13A14(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013A2Cu:
				sub_13A2C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013A4Fu:
				sub_13A4F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013A77u:
				sub_13A77(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013AB1u:
				sub_13AB1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013AD5u:
				sub_13AD5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013B21u:
				sub_13B21(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013BD8u:
				sub_13BD8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013C2Du:
				sub_13C2D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x013C53u:
				sub_13C53(&aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x013CA2u:
				sub_13CA2(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x013CEAu:
				sub_13CEA(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x013CF6u:
				sub_13CF6(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x0152DFu:
				sub_152DF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01535Eu:
				sub_1535E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015375u:
				sub_15375(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01538Du:
				sub_1538D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x015459u:
				sub_15459(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015474u:
				sub_15474(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015479u:
				sub_15479(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0154C0u:
				sub_154C0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01557Du:
				sub_1557D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0155AAu:
				sub_155AA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015662u:
				sub_15662(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015674u:
				sub_15674(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01570Eu:
				sub_1570E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01572Bu:
				sub_1572B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0157F5u:
				sub_157F5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015803u:
				sub_15803(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015826u:
				sub_15826(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01584Eu:
				sub_1584E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015894u:
				sub_15894(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0158B7u:
				sub_158B7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0158EAu:
				sub_158EA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01590Du:
				sub_1590D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015924u:
				sub_15924(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015941u:
				sub_15941(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015963u:
				sub_15963(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015973u:
				sub_15973(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015995u:
				sub_15995(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015A3Du:
				sub_15A3D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015A6Fu:
				sub_15A6F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015ABEu:
				sub_15ABE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015ADAu:
				sub_15ADA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015B83u:
				sub_15B83(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015B9Fu:
				sub_15B9F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015C3Bu:
				sub_15C3B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015C5Au:
				sub_15C5A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015C83u:
				sub_15C83(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015CDAu:
				sub_15CDA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015CF6u:
				sub_15CF6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015D3Bu:
				sub_15D3B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015DA0u:
				sub_15DA0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015DDEu:
				sub_15DDE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x015EC5u:
				sub_15EC5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015ED1u:
				sub_15ED1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015FA4u:
				sub_15FA4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x015FE7u:
				sub_15FE7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016048u:
				sub_16048(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016070u:
				sub_16070(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0160C2u:
				sub_160C2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0160D9u:
				sub_160D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016146u:
				sub_16146(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01617Eu:
				sub_1617E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0161A6u:
				sub_161A6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0161D2u:
				sub_161D2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0161D8u:
				sub_161D8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016207u:
				sub_16207(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01626Du:
				sub_1626D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01628Du:
				sub_1628D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0162ACu:
				sub_162AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016318u:
				sub_16318(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0163AEu:
				sub_163AE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0163CBu:
				sub_163CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016423u:
				sub_16423(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016441u:
				sub_16441(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016480u:
				sub_16480(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0164D4u:
				sub_164D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016500u:
				sub_16500(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016548u:
				sub_16548(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016565u:
				sub_16565(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0165F5u:
				sub_165F5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016647u:
				sub_16647(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016696u:
				sub_16696(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0166ADu:
				sub_166AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0166D6u:
				sub_166D6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01670Fu:
				sub_1670F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016736u:
				sub_16736(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016760u:
				sub_16760(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0167ACu:
				sub_167AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0167D1u:
				sub_167D1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0167F3u:
				sub_167F3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016864u:
				sub_16864(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0168A1u:
				sub_168A1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0168B5u:
				sub_168B5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0168CCu:
				sub_168CC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x0168F4u:
				sub_168F4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0168FFu:
				sub_168FF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016939u:
				sub_16939(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x016976u:
				sub_16976(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0169ADu:
				sub_169AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0169EAu:
				sub_169EA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016A0Du:
				sub_16A0D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016A60u:
				sub_16A60(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016A6Cu:
				sub_16A6C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016A8Bu:
				sub_16A8B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016AE3u:
				sub_16AE3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016B0Au:
				sub_16B0A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016B22u:
				sub_16B22(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016B3Fu:
				sub_16B3F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016B57u:
				sub_16B57(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016B6Eu:
				sub_16B6E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016B81u:
				sub_16B81(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016BA8u:
				sub_16BA8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016C27u:
				sub_16C27(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016C47u:
				sub_16C47(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016C74u:
				sub_16C74(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016CFCu:
				sub_16CFC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016D2Au:
				sub_16D2A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016D3Eu:
				sub_16D3E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016D89u:
				sub_16D89(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016DACu:
				sub_16DAC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016DE0u:
				sub_16DE0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016EACu:
				sub_16EAC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016ED4u:
				sub_16ED4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016EF9u:
				sub_16EF9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016FA0u:
				sub_16FA0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x016FBCu:
				sub_16FBC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01704Fu:
				sub_1704F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01705Au:
				sub_1705A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017078u:
				sub_17078(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0170CFu:
				sub_170CF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017119u:
				sub_17119(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017171u:
				sub_17171(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017199u:
				sub_17199(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0171B0u:
				sub_171B0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017237u:
				sub_17237(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017254u:
				sub_17254(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0172CDu:
				sub_172CD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0172F2u:
				sub_172F2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017350u:
				sub_17350(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017372u:
				sub_17372(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0173BAu:
				sub_173BA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0173C7u:
				sub_173C7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0173D4u:
				sub_173D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0173F6u:
				sub_173F6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017413u:
				sub_17413(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01745Du:
				sub_1745D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017470u:
				sub_17470(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0174A3u:
				sub_174A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0174B6u:
				sub_174B6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017503u:
				sub_17503(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017516u:
				sub_17516(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x017821u:
				sub_17821(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017846u:
				sub_17846(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01785Eu:
				sub_1785E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01789Fu:
				sub_1789F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01797Du:
				sub_1797D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017985u:
				sub_17985(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0179B9u:
				sub_179B9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017A2Du:
				sub_17A2D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017A50u:
				sub_17A50(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017AD1u:
				sub_17AD1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017AE3u:
				sub_17AE3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017B0Cu:
				sub_17B0C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017BA2u:
				sub_17BA2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017BCBu:
				sub_17BCB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017BE3u:
				sub_17BE3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017C06u:
				sub_17C06(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017C2Eu:
				sub_17C2E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017C68u:
				sub_17C68(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017C8Cu:
				sub_17C8C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017CD8u:
				sub_17CD8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017D68u:
				sub_17D68(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017DAFu:
				sub_17DAF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017E18u:
				sub_17E18(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017E5Cu:
				sub_17E5C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017E99u:
				sub_17E99(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017ECFu:
				sub_17ECF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017F25u:
				sub_17F25(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017F33u:
				sub_17F33(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017F5Eu:
				sub_17F5E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x017F7Fu:
				sub_17F7F();
				break;
			case 0x017F98u:
				sub_17F98(direction, &aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x0180D4u:
				sub_180D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0180F9u:
				sub_180F9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x018118u:
				sub_18118(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x01952Bu:
				sub_1952B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0195A5u:
				sub_195A5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0195BCu:
				sub_195BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0195D4u:
				sub_195D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x01969Bu:
				sub_1969B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0196B6u:
				sub_196B6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0196BBu:
				sub_196BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019702u:
				sub_19702(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0197D9u:
				sub_197D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019806u:
				sub_19806(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0198D8u:
				sub_198D8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0198EFu:
				sub_198EF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019984u:
				sub_19984(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0199C2u:
				sub_199C2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019AAEu:
				sub_19AAE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019ABCu:
				sub_19ABC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019ADFu:
				sub_19ADF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019B07u:
				sub_19B07(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019B4Du:
				sub_19B4D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019B70u:
				sub_19B70(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019BA3u:
				sub_19BA3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019BC6u:
				sub_19BC6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019BDDu:
				sub_19BDD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019BFAu:
				sub_19BFA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019C1Cu:
				sub_19C1C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019C2Cu:
				sub_19C2C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019C4Eu:
				sub_19C4E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019CF6u:
				sub_19CF6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019D28u:
				sub_19D28(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019D7Cu:
				sub_19D7C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019D98u:
				sub_19D98(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019E4Eu:
				sub_19E4E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019E6Au:
				sub_19E6A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019F06u:
				sub_19F06(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019F25u:
				sub_19F25(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019F4Eu:
				sub_19F4E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019FA5u:
				sub_19FA5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x019FC1u:
				sub_19FC1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A014u:
				sub_1A014(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A038u:
				sub_1A038(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A079u:
				sub_1A079(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A0B7u:
				sub_1A0B7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A1A8u:
				sub_1A1A8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A1B4u:
				sub_1A1B4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A299u:
				sub_1A299(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A2E1u:
				sub_1A2E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A347u:
				sub_1A347(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A36Fu:
				sub_1A36F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A3C6u:
				sub_1A3C6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A3DDu:
				sub_1A3DD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A43Bu:
				sub_1A43B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A448u:
				sub_1A448(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A457u:
				sub_1A457(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A48Fu:
				sub_1A48F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A4B7u:
				sub_1A4B7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A4BDu:
				sub_1A4BD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A4E0u:
				sub_1A4E0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A508u:
				sub_1A508(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A518u:
				sub_1A518(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A57Cu:
				sub_1A57C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A604u:
				sub_1A604(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A624u:
				sub_1A624(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A663u:
				sub_1A663(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A683u:
				sub_1A683(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A69Au:
				sub_1A69A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A6BFu:
				sub_1A6BF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A6DCu:
				sub_1A6DC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A709u:
				sub_1A709(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A70Cu:
				sub_1A70C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A731u:
				sub_1A731(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A753u:
				sub_1A753(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A7C9u:
				sub_1A7C9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A806u:
				sub_1A806(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A81Au:
				sub_1A81A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A831u:
				sub_1A831(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01A859u:
				sub_1A859(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A864u:
				sub_1A864(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A89Eu:
				sub_1A89E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01A8DBu:
				sub_1A8DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A90Eu:
				sub_1A90E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A950u:
				sub_1A950(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A973u:
				sub_1A973(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A9CBu:
				sub_1A9CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A9D7u:
				sub_1A9D7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01A9F6u:
				sub_1A9F6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AA53u:
				sub_1AA53(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AA7Au:
				sub_1AA7A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AA92u:
				sub_1AA92(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AAAFu:
				sub_1AAAF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AAC7u:
				sub_1AAC7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AADEu:
				sub_1AADE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AAF1u:
				sub_1AAF1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AB18u:
				sub_1AB18(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AB97u:
				sub_1AB97(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01ABB7u:
				sub_1ABB7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01ABE4u:
				sub_1ABE4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AC6Cu:
				sub_1AC6C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AC9Au:
				sub_1AC9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01ACAEu:
				sub_1ACAE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01ACF3u:
				sub_1ACF3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AD16u:
				sub_1AD16(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AD44u:
				sub_1AD44(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AD67u:
				sub_1AD67(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AD89u:
				sub_1AD89(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01ADABu:
				sub_1ADAB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01AE3Fu:
				sub_1AE3F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AE56u:
				sub_1AE56(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AE6Bu:
				sub_1AE6B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01AEEEu:
				sub_1AEEE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AF35u:
				sub_1AF35(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AF51u:
				sub_1AF51(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01AFF6u:
				sub_1AFF6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B006u:
				sub_1B006(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B024u:
				sub_1B024(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B07Bu:
				sub_1B07B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B0AFu:
				sub_1B0AF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B107u:
				sub_1B107(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B132u:
				sub_1B132(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B166u:
				sub_1B166(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B18Eu:
				sub_1B18E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B1A5u:
				sub_1B1A5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B22Cu:
				sub_1B22C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B24Eu:
				sub_1B24E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B2CCu:
				sub_1B2CC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B30Fu:
				sub_1B30F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B388u:
				sub_1B388(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B3A8u:
				sub_1B3A8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B410u:
				sub_1B410(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B432u:
				sub_1B432(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B442u:
				sub_1B442(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B4C3u:
				sub_1B4C3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B4D7u:
				sub_1B4D7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B521u:
				sub_1B521(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B534u:
				sub_1B534(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B567u:
				sub_1B567(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B57Au:
				sub_1B57A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B5C7u:
				sub_1B5C7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B5DAu:
				sub_1B5DA(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x01B779u:
				sub_1B779(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B781u:
				sub_1B781(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B786u:
				sub_1B786(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B7BAu:
				sub_1B7BA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B82Eu:
				sub_1B82E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B851u:
				sub_1B851(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B8D2u:
				sub_1B8D2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B8E4u:
				sub_1B8E4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B90Du:
				sub_1B90D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B9BDu:
				sub_1B9BD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B9E6u:
				sub_1B9E6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01B9FEu:
				sub_1B9FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01BA21u:
				sub_1BA21(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01BA49u:
				sub_1BA49(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01BA68u:
				sub_1BA68(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01BAA2u:
				sub_1BAA2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01BAC6u:
				sub_1BAC6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01BB12u:
				sub_1BB12(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01BBB5u:
				sub_1BBB5(direction, &aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x01BC84u:
				sub_1BC84(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01BCA1u:
				sub_1BCA1(direction, &aw, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x01CD5Bu:
				sub_1CD5B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01CDD5u:
				sub_1CDD5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01CDECu:
				sub_1CDEC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01CE04u:
				sub_1CE04(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x01CECBu:
				sub_1CECB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01CEE6u:
				sub_1CEE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01CEEBu:
				sub_1CEEB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01CF32u:
				sub_1CF32(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D01Bu:
				sub_1D01B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D048u:
				sub_1D048(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D12Cu:
				sub_1D12C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D143u:
				sub_1D143(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D1D8u:
				sub_1D1D8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D1F5u:
				sub_1D1F5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D2EBu:
				sub_1D2EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D2F9u:
				sub_1D2F9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D31Cu:
				sub_1D31C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D344u:
				sub_1D344(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D38Au:
				sub_1D38A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D3ADu:
				sub_1D3AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D3E0u:
				sub_1D3E0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D403u:
				sub_1D403(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D41Au:
				sub_1D41A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D437u:
				sub_1D437(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D459u:
				sub_1D459(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D469u:
				sub_1D469(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D48Bu:
				sub_1D48B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D533u:
				sub_1D533(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D565u:
				sub_1D565(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D5BBu:
				sub_1D5BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D5D7u:
				sub_1D5D7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D680u:
				sub_1D680(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D69Cu:
				sub_1D69C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D738u:
				sub_1D738(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D757u:
				sub_1D757(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D780u:
				sub_1D780(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D7D7u:
				sub_1D7D7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D7F3u:
				sub_1D7F3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D838u:
				sub_1D838(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D85Cu:
				sub_1D85C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D89Du:
				sub_1D89D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D8DBu:
				sub_1D8DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D9DCu:
				sub_1D9DC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01D9E8u:
				sub_1D9E8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DACDu:
				sub_1DACD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DB0Bu:
				sub_1DB0B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DB62u:
				sub_1DB62(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DBB1u:
				sub_1DBB1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DC08u:
				sub_1DC08(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DC1Fu:
				sub_1DC1F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DC8Fu:
				sub_1DC8F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DCABu:
				sub_1DCAB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DCE1u:
				sub_1DCE1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DD09u:
				sub_1DD09(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DD23u:
				sub_1DD23(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DD29u:
				sub_1DD29(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DD52u:
				sub_1DD52(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DDB9u:
				sub_1DDB9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DDE1u:
				sub_1DDE1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DE12u:
				sub_1DE12(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DE35u:
				sub_1DE35(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DE48u:
				sub_1DE48(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DECEu:
				sub_1DECE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DEF3u:
				sub_1DEF3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DF15u:
				sub_1DF15(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DF8Bu:
				sub_1DF8B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DFC8u:
				sub_1DFC8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DFDCu:
				sub_1DFDC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01DFF3u:
				sub_1DFF3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01E01Bu:
				sub_1E01B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E026u:
				sub_1E026(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E060u:
				sub_1E060(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01E09Fu:
				sub_1E09F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E0D2u:
				sub_1E0D2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E114u:
				sub_1E114(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E137u:
				sub_1E137(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E191u:
				sub_1E191(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E19Du:
				sub_1E19D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E1BCu:
				sub_1E1BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E21Bu:
				sub_1E21B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E242u:
				sub_1E242(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E25Au:
				sub_1E25A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E277u:
				sub_1E277(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E28Fu:
				sub_1E28F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E2A6u:
				sub_1E2A6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E2B9u:
				sub_1E2B9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E2E0u:
				sub_1E2E0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E35Fu:
				sub_1E35F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E37Fu:
				sub_1E37F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E3ACu:
				sub_1E3AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E434u:
				sub_1E434(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E462u:
				sub_1E462(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E476u:
				sub_1E476(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E4BBu:
				sub_1E4BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E4DEu:
				sub_1E4DE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E50Cu:
				sub_1E50C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E52Fu:
				sub_1E52F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E551u:
				sub_1E551(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E570u:
				sub_1E570(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E5F7u:
				sub_1E5F7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x01E68Cu:
				sub_1E68C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E6D3u:
				sub_1E6D3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E6EFu:
				sub_1E6EF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E7A3u:
				sub_1E7A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E7AEu:
				sub_1E7AE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E7CCu:
				sub_1E7CC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E809u:
				sub_1E809(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E831u:
				sub_1E831(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E889u:
				sub_1E889(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E8B1u:
				sub_1E8B1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E8C8u:
				sub_1E8C8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E94Fu:
				sub_1E94F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E975u:
				sub_1E975(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01E9F3u:
				sub_1E9F3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EA13u:
				sub_1EA13(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EA7Bu:
				sub_1EA7B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EA9Du:
				sub_1EA9D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EAF7u:
				sub_1EAF7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EB04u:
				sub_1EB04(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EB4Eu:
				sub_1EB4E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EB61u:
				sub_1EB61(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EB94u:
				sub_1EB94(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EBA7u:
				sub_1EBA7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EBF4u:
				sub_1EBF4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EC07u:
				sub_1EC07(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x01ED9Bu:
				sub_1ED9B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EDA3u:
				sub_1EDA3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EDA8u:
				sub_1EDA8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EDDCu:
				sub_1EDDC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EE5Du:
				sub_1EE5D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EE80u:
				sub_1EE80(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EEE0u:
				sub_1EEE0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EEF2u:
				sub_1EEF2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EF1Bu:
				sub_1EF1B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EFB1u:
				sub_1EFB1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EFDAu:
				sub_1EFDA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01EFF2u:
				sub_1EFF2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F015u:
				sub_1F015(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F03Du:
				sub_1F03D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F089u:
				sub_1F089(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F0ADu:
				sub_1F0AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F0F9u:
				sub_1F0F9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F1A4u:
				sub_1F1A4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F1DFu:
				sub_1F1DF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F20Du:
				sub_1F20D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F278u:
				sub_1F278(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F291u:
				sub_1F291(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F2F1u:
				sub_1F2F1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F2FAu:
				sub_1F2FA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F35Au:
				sub_1F35A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F383u:
				sub_1F383(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F3B6u:
				sub_1F3B6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F41Au:
				sub_1F41A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F431u:
				sub_1F431(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F48Du:
				sub_1F48D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F4A1u:
				sub_1F4A1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F4A7u:
				sub_1F4A7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F4DAu:
				sub_1F4DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F54Eu:
				sub_1F54E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F55Cu:
				sub_1F55C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F594u:
				sub_1F594(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F69Du:
				sub_1F69D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F6ECu:
				sub_1F6EC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F70Bu:
				sub_1F70B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F760u:
				sub_1F760(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F77Fu:
				sub_1F77F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F78Du:
				sub_1F78D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F7FEu:
				sub_1F7FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F815u:
				ds1 = sub_1F815();
				break;
			case 0x01F85Bu:
				sub_1F85B(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x01F8CBu:
				sub_1F8CB(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x01F92Du:
				sub_1F92D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x01F959u:
				sub_1F959(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x01F98Bu:
				sub_1F98B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x01F998u:
				sub_1F998(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x020000u:
				sub_20000(&carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020030u:
				sub_20030(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020040u:
				sub_20040(iy, direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020060u:
				sub_20060(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020310u:
				sub_20310(ix, ds1, &aw, &cw, &dw, &bw_2, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x020496u:
				sub_20496(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0204C6u:
				sub_204C6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0205D8u:
				sub_205D8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x020620u:
				sub_20620(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x020633u:
				sub_20633(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02065Cu:
				sub_2065C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x020CB4u:
				sub_20CB4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x020CE9u:
				sub_20CE9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x020CF1u:
				sub_20CF1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x020D26u:
				sub_20D26(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x020D97u:
				sub_20D97(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x020DC1u:
				sub_20DC1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x021292u:
				sub_21292(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x0212F0u:
				sub_212F0(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x02133Eu:
				sub_2133E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02141Cu:
				sub_2141C(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x021432u:
				sub_21432(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x02143Du:
				sub_2143D(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x021448u:
				sub_21448(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x021453u:
				sub_21453(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x02145Eu:
				sub_2145E(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x021469u:
				sub_21469(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x021474u:
				sub_21474(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x02147Fu:
				sub_2147F(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x02148Au:
				sub_2148A(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x021495u:
				sub_21495(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x0214A0u:
				sub_214A0(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x021538u:
				sub_21538(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x021572u:
				sub_21572(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021625u:
				sub_21625(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x021690u:
				sub_21690(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x0216B7u:
				sub_216B7(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x021AFBu:
				sub_21AFB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x021B27u:
				sub_21B27(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021B68u:
				sub_21B68(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021BA1u:
				sub_21BA1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021D88u:
				sub_21D88(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x021DAFu:
				sub_21DAF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021DC6u:
				sub_21DC6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021E0Fu:
				sub_21E0F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021E43u:
				sub_21E43(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021E63u:
				sub_21E63(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021E80u:
				sub_21E80(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021EC3u:
				sub_21EC3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x021EDAu:
				sub_21EDA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022041u:
				sub_22041(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x022061u:
				sub_22061(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02207Eu:
				sub_2207E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0220D9u:
				sub_220D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0220F0u:
				sub_220F0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022110u:
				sub_22110(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022156u:
				sub_22156(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022176u:
				sub_22176(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0221A9u:
				sub_221A9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02220Au:
				sub_2220A(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0222E4u:
				sub_222E4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x022312u:
				sub_22312(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022347u:
				sub_22347(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022374u:
				sub_22374(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022509u:
				sub_22509(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x022529u:
				sub_22529(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022546u:
				sub_22546(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0225B2u:
				sub_225B2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0225C9u:
				sub_225C9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0225E9u:
				sub_225E9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02261Eu:
				sub_2261E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022651u:
				sub_22651(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022693u:
				sub_22693(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x022824u:
				sub_22824(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x022858u:
				sub_22858(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x02288Cu:
				sub_2288C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0228AEu:
				sub_228AE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0228E3u:
				sub_228E3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0228FAu:
				sub_228FA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022944u:
				sub_22944(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022976u:
				sub_22976(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022ACDu:
				sub_22ACD(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x022B29u:
				sub_22B29(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022B45u:
				sub_22B45(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022B7Au:
				sub_22B7A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022B96u:
				sub_22B96(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022BB8u:
				sub_22BB8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022BF8u:
				sub_22BF8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022C2Au:
				sub_22C2A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022C49u:
				sub_22C49(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022C82u:
				sub_22C82(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022CA2u:
				sub_22CA2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022CC7u:
				sub_22CC7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022CE4u:
				sub_22CE4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022D85u:
				sub_22D85(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022DB3u:
				sub_22DB3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022E2Eu:
				sub_22E2E(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x022E4Eu:
				sub_22E4E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022E65u:
				sub_22E65(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022E98u:
				sub_22E98(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022EAFu:
				sub_22EAF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022ECFu:
				sub_22ECF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022F03u:
				sub_22F03(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022F49u:
				sub_22F49(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022F8Du:
				sub_22F8D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022FC9u:
				sub_22FC9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x022FEBu:
				sub_22FEB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0230CCu:
				sub_230CC(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x0230ECu:
				sub_230EC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023103u:
				sub_23103(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023136u:
				sub_23136(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02314Du:
				sub_2314D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02317Bu:
				sub_2317B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0231CCu:
				sub_231CC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023201u:
				sub_23201(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02323Du:
				sub_2323D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02325Au:
				sub_2325A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02331Au:
				sub_2331A(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x023340u:
				sub_23340(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023357u:
				sub_23357(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02338Au:
				sub_2338A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0233A6u:
				sub_233A6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023454u:
				sub_23454(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023471u:
				sub_23471(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0234ABu:
				sub_234AB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0234BDu:
				sub_234BD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023532u:
				sub_23532(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0235BFu:
				sub_235BF(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x0235DFu:
				sub_235DF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0235FCu:
				sub_235FC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023636u:
				sub_23636(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02364Du:
				sub_2364D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02366Du:
				sub_2366D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0236ADu:
				sub_236AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0236FDu:
				sub_236FD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023733u:
				sub_23733(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023912u:
				sub_23912(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x02391Bu:
				sub_2391B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x02399Du:
				sub_2399D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0239AFu:
				sub_239AF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0239EFu:
				sub_239EF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023AA8u:
				sub_23AA8(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x023ACEu:
				sub_23ACE(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x023BEEu:
				sub_23BEE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023E40u:
				sub_23E40(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x023E68u:
				sub_23E68(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x023E90u:
				sub_23E90(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x023ECBu:
				sub_23ECB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023F03u:
				sub_23F03(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x023F20u:
				sub_23F20(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x023F42u:
				sub_23F42(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x023F7Cu:
				sub_23F7C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023FCCu:
				sub_23FCC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x023FE3u:
				sub_23FE3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0249DBu:
				sub_249DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024A17u:
				sub_24A17(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024A1Fu:
				sub_24A1F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024A43u:
				sub_24A43(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024A4Bu:
				sub_24A4B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024A6Fu:
				sub_24A6F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024A77u:
				sub_24A77(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024AB9u:
				sub_24AB9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024AEBu:
				sub_24AEB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024B33u:
				sub_24B33(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024B7Bu:
				sub_24B7B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024C0Bu:
				sub_24C0B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024CCDu:
				sub_24CCD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024CFFu:
				sub_24CFF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024D84u:
				sub_24D84(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024D8Cu:
				sub_24D8C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024DB0u:
				sub_24DB0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024DDCu:
				sub_24DDC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x024F26u:
				sub_24F26(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x024F3Fu:
				sub_24F3F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x024F93u:
				sub_24F93(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x024FAEu:
				sub_24FAE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x024FFCu:
				sub_24FFC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x02509Fu:
				sub_2509F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0250E9u:
				sub_250E9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025104u:
				sub_25104(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025148u:
				sub_25148(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x0251CBu:
				sub_251CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02521Fu:
				sub_2521F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02523Au:
				sub_2523A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025288u:
				sub_25288(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x02534Fu:
				sub_2534F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02539Du:
				sub_2539D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025464u:
				sub_25464(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0254B5u:
				sub_254B5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025526u:
				sub_25526(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02559Au:
				sub_2559A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025654u:
				sub_25654(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025699u:
				sub_25699(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025712u:
				sub_25712(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025760u:
				sub_25760(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025820u:
				sub_25820(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025865u:
				sub_25865(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0258DBu:
				sub_258DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0258FBu:
				sub_258FB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025940u:
				sub_25940(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0259A7u:
				sub_259A7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0259ECu:
				sub_259EC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025A51u:
				sub_25A51(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025AABu:
				sub_25AAB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025B06u:
				sub_25B06(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025B33u:
				sub_25B33(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025B62u:
				sub_25B62(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025BB2u:
				sub_25BB2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025C18u:
				sub_25C18(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025C47u:
				sub_25C47(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025C59u:
				sub_25C59(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025C91u:
				sub_25C91(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025CDBu:
				sub_25CDB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025D36u:
				sub_25D36(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025D75u:
				sub_25D75(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025DA8u:
				sub_25DA8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025E0Du:
				sub_25E0D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025E3Bu:
				sub_25E3B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025E94u:
				sub_25E94(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025EB6u:
				sub_25EB6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025F10u:
				sub_25F10(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025F24u:
				sub_25F24(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025F5Du:
				sub_25F5D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x025F95u:
				sub_25F95(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x025FEAu:
				sub_25FEA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026007u:
				sub_26007(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026054u:
				sub_26054(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026082u:
				sub_26082(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0260BEu:
				sub_260BE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02610Eu:
				sub_2610E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026150u:
				sub_26150(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026192u:
				sub_26192(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0261D4u:
				sub_261D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026216u:
				sub_26216(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026270u:
				sub_26270(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0262A9u:
				sub_262A9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0262FCu:
				sub_262FC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026349u:
				sub_26349(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02639Fu:
				sub_2639F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0263E2u:
				sub_263E2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026466u:
				sub_26466(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0264A6u:
				sub_264A6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02650Cu:
				sub_2650C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026544u:
				sub_26544(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026553u:
				sub_26553(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026562u:
				sub_26562(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0265DAu:
				sub_265DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0265F6u:
				sub_265F6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026644u:
				sub_26644(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0266A9u:
				sub_266A9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0266F0u:
				sub_266F0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026743u:
				sub_26743(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026994u:
				sub_26994(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0269B9u:
				sub_269B9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026A28u:
				sub_26A28(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026A4Du:
				sub_26A4D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026A5Du:
				sub_26A5D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026AA3u:
				sub_26AA3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026AC8u:
				sub_26AC8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026AD3u:
				sub_26AD3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026AEAu:
				sub_26AEA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026B0Eu:
				sub_26B0E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026B42u:
				sub_26B42(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026BF7u:
				sub_26BF7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026C52u:
				sub_26C52(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026C8Bu:
				sub_26C8B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026CE6u:
				sub_26CE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026D00u:
				sub_26D00(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026D48u:
				sub_26D48(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026DD6u:
				sub_26DD6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026E09u:
				sub_26E09(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026E2Cu:
				sub_26E2C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026E8Bu:
				sub_26E8B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026EB4u:
				sub_26EB4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026EDFu:
				sub_26EDF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026F06u:
				sub_26F06(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026F3Du:
				sub_26F3D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026F8Bu:
				sub_26F8B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026F91u:
				sub_26F91(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x026FA8u:
				sub_26FA8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0274EFu:
				sub_274EF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x027505u:
				sub_27505(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x02751Bu:
				sub_2751B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027551u:
				sub_27551(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02757Cu:
				sub_2757C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0275B0u:
				sub_275B0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027611u:
				sub_27611(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027643u:
				sub_27643(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027683u:
				sub_27683(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0276AEu:
				sub_276AE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027722u:
				sub_27722(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027741u:
				sub_27741(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02776Cu:
				sub_2776C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02777Au:
				sub_2777A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027788u:
				sub_27788(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027796u:
				sub_27796(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0277C2u:
				sub_277C2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0277E0u:
				sub_277E0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027813u:
				sub_27813(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02781Bu:
				sub_2781B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02785Eu:
				sub_2785E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027866u:
				sub_27866(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027876u:
				sub_27876(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027896u:
				sub_27896(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0278A6u:
				sub_278A6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0278E1u:
				sub_278E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02791Eu:
				sub_2791E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027956u:
				sub_27956(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027969u:
				sub_27969(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027985u:
				sub_27985(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0279A2u:
				sub_279A2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x0279DFu:
				sub_279DF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027A02u:
				sub_27A02(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027A32u:
				sub_27A32(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027A84u:
				sub_27A84(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027AC3u:
				sub_27AC3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027AF1u:
				sub_27AF1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027B5Cu:
				sub_27B5C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027B7Fu:
				sub_27B7F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027B9Cu:
				sub_27B9C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027BD7u:
				sub_27BD7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027BE4u:
				sub_27BE4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x027C07u:
				sub_27C07(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0282A5u:
				sub_282A5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0282E3u:
				sub_282E3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x028327u:
				sub_28327(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x02842Bu:
				sub_2842B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028490u:
				sub_28490(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0284CDu:
				sub_284CD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02856Du:
				sub_2856D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028570u:
				sub_28570(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0285B3u:
				sub_285B3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0285CEu:
				sub_285CE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028616u:
				sub_28616(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x0286DDu:
				sub_286DD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0286FFu:
				sub_286FF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02872Cu:
				sub_2872C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0287B4u:
				sub_287B4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0287E8u:
				sub_287E8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02885Cu:
				sub_2885C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0288A4u:
				sub_288A4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0288BFu:
				sub_288BF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028907u:
				sub_28907(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0289B3u:
				sub_289B3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0289F9u:
				sub_289F9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028A8Du:
				sub_28A8D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028AC1u:
				sub_28AC1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028B2Fu:
				sub_28B2F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028B63u:
				sub_28B63(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028BD1u:
				sub_28BD1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028BD7u:
				sub_28BD7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028C0Bu:
				sub_28C0B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028C70u:
				sub_28C70(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028CAFu:
				sub_28CAF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028CE6u:
				sub_28CE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028D1Fu:
				sub_28D1F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028D3Eu:
				sub_28D3E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028D6Cu:
				sub_28D6C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028D9Fu:
				sub_28D9F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028DF3u:
				sub_28DF3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028E21u:
				sub_28E21(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028E69u:
				sub_28E69(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028E8Bu:
				sub_28E8B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028ED4u:
				sub_28ED4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028EE8u:
				sub_28EE8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028F10u:
				sub_28F10(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x028F48u:
				sub_28F48(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028F8Cu:
				sub_28F8C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028FA9u:
				sub_28FA9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x028FE8u:
				sub_28FE8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029038u:
				sub_29038(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029052u:
				sub_29052(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0290A2u:
				sub_290A2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0290D9u:
				sub_290D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029110u:
				sub_29110(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029147u:
				sub_29147(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02917Eu:
				sub_2917E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0291EDu:
				sub_291ED(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029215u:
				sub_29215(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029238u:
				sub_29238(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02928Bu:
				sub_2928B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0292E1u:
				sub_292E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029313u:
				sub_29313(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029375u:
				sub_29375(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0293B5u:
				sub_293B5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0293F9u:
				sub_293F9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029424u:
				sub_29424(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02943Au:
				sub_2943A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029450u:
				sub_29450(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029466u:
				sub_29466(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0294BCu:
				sub_294BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0294DBu:
				sub_294DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029519u:
				sub_29519(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029538u:
				sub_29538(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029546u:
				sub_29546(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029578u:
				sub_29578(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0295DDu:
				sub_295DD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0295E6u:
				sub_295E6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029EC6u:
				sub_29EC6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029EFAu:
				sub_29EFA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029F28u:
				sub_29F28(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029F53u:
				sub_29F53(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029F7Eu:
				sub_29F7E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029FD4u:
				sub_29FD4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x029FFFu:
				sub_29FFF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A02Au:
				sub_2A02A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A08Au:
				sub_2A08A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A0BAu:
				sub_2A0BA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A0E5u:
				sub_2A0E5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A110u:
				sub_2A110(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A13Bu:
				sub_2A13B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A166u:
				sub_2A166(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A191u:
				sub_2A191(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A1BCu:
				sub_2A1BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A1E7u:
				sub_2A1E7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A212u:
				sub_2A212(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A23Du:
				sub_2A23D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A268u:
				sub_2A268(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A293u:
				sub_2A293(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A2BEu:
				sub_2A2BE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A2E9u:
				sub_2A2E9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A342u:
				sub_2A342(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A382u:
				sub_2A382(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02A3CDu:
				sub_2A3CD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AC57u:
				sub_2AC57(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x02AC69u:
				sub_2AC69(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x02AC7Bu:
				sub_2AC7B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AC96u:
				sub_2AC96(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02ACBBu:
				sub_2ACBB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02ACD9u:
				sub_2ACD9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AD17u:
				sub_2AD17(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AD3Au:
				sub_2AD3A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x02AD4Cu:
				sub_2AD4C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AD80u:
				sub_2AD80(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02ADA8u:
				sub_2ADA8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02ADDBu:
				sub_2ADDB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AE4Fu:
				sub_2AE4F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AE7Du:
				sub_2AE7D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AEB5u:
				sub_2AEB5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AED0u:
				sub_2AED0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AF35u:
				sub_2AF35(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AF56u:
				sub_2AF56(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AF75u:
				sub_2AF75(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AFCAu:
				sub_2AFCA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02AFEFu:
				sub_2AFEF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B004u:
				sub_2B004(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B023u:
				sub_2B023(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B044u:
				sub_2B044(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B0C4u:
				sub_2B0C4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B10Du:
				sub_2B10D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B13Du:
				sub_2B13D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B160u:
				sub_2B160(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B186u:
				sub_2B186(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B18Fu:
				sub_2B18F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B198u:
				sub_2B198(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B1A1u:
				sub_2B1A1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B1D0u:
				sub_2B1D0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B1F3u:
				sub_2B1F3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B229u:
				sub_2B229(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B231u:
				sub_2B231(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B277u:
				sub_2B277(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B27Fu:
				sub_2B27F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B292u:
				sub_2B292(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B2B5u:
				sub_2B2B5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B2C8u:
				sub_2B2C8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B2FEu:
				sub_2B2FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B311u:
				sub_2B311(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B332u:
				sub_2B332(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B34Du:
				sub_2B34D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x02B38Au:
				sub_2B38A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B3ABu:
				sub_2B3AB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B3DBu:
				sub_2B3DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B42Bu:
				sub_2B42B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B46Au:
				sub_2B46A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B49Bu:
				sub_2B49B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B510u:
				sub_2B510(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B531u:
				sub_2B531(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B552u:
				sub_2B552(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B56Fu:
				sub_2B56F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B5B0u:
				sub_2B5B0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B5BDu:
				sub_2B5BD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B5E4u:
				sub_2B5E4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B668u:
				sub_2B668(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x02B6AEu:
				sub_2B6AE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B752u:
				sub_2B752(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B790u:
				sub_2B790(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B7FEu:
				sub_2B7FE(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x02B81Fu:
				sub_2B81F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B858u:
				sub_2B858(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B8C7u:
				sub_2B8C7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B90Fu:
				sub_2B90F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B937u:
				sub_2B937(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B974u:
				sub_2B974(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B9B3u:
				sub_2B9B3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02B9D8u:
				sub_2B9D8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02BA6Fu:
				sub_2BA6F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02BA94u:
				sub_2BA94(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02BD79u:
				sub_2BD79(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x02BD96u:
				sub_2BD96(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x02BE2Fu:
				sub_2BE2F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02BE52u:
				sub_2BE52(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02BE80u:
				sub_2BE80(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02BED2u:
				sub_2BED2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02BF1Bu:
				sub_2BF1B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02BF4Eu:
				sub_2BF4E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02BFD6u:
				sub_2BFD6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02C020u:
				sub_2C020(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02C04Cu:
				sub_2C04C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02C058u:
				sub_2C058(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02C075u:
				sub_2C075(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02C0E1u:
				sub_2C0E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02C1A3u:
				sub_2C1A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02C1C8u:
				sub_2C1C8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CB6Bu:
				sub_2CB6B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CB8Eu:
				sub_2CB8E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CBBBu:
				sub_2CBBB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CBC1u:
				sub_2CBC1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CBEDu:
				sub_2CBED(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CBF3u:
				sub_2CBF3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CC90u:
				sub_2CC90(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CCACu:
				sub_2CCAC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CCBDu:
				sub_2CCBD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CCE2u:
				sub_2CCE2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CD26u:
				sub_2CD26(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CD3Du:
				sub_2CD3D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CD59u:
				sub_2CD59(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CD70u:
				sub_2CD70(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CDA3u:
				sub_2CDA3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CDB7u:
				sub_2CDB7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CDE3u:
				sub_2CDE3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CDFAu:
				sub_2CDFA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CE06u:
				sub_2CE06(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CE29u:
				sub_2CE29(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CE40u:
				sub_2CE40(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CE57u:
				sub_2CE57(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CE76u:
				sub_2CE76(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CEA3u:
				sub_2CEA3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CEE6u:
				sub_2CEE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CF0Bu:
				sub_2CF0B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CF2Bu:
				sub_2CF2B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CF67u:
				sub_2CF67(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CFB0u:
				sub_2CFB0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02CFE3u:
				sub_2CFE3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D025u:
				sub_2D025(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D035u:
				sub_2D035(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D163u:
				sub_2D163(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D16Fu:
				sub_2D16F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D1AFu:
				sub_2D1AF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D1C1u:
				sub_2D1C1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D232u:
				sub_2D232(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D28Fu:
				sub_2D28F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D2A3u:
				sub_2D2A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D2BAu:
				sub_2D2BA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D2F8u:
				sub_2D2F8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D329u:
				sub_2D329(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D35Eu:
				sub_2D35E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D370u:
				sub_2D370(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D3C3u:
				sub_2D3C3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D41Du:
				sub_2D41D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D467u:
				sub_2D467(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D483u:
				sub_2D483(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D4D2u:
				sub_2D4D2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D4E4u:
				sub_2D4E4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D591u:
				sub_2D591(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D608u:
				sub_2D608(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D61Cu:
				sub_2D61C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D638u:
				sub_2D638(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D681u:
				sub_2D681(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D6CBu:
				sub_2D6CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D710u:
				sub_2D710(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D747u:
				sub_2D747(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D78Au:
				sub_2D78A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D7ACu:
				sub_2D7AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D7C8u:
				sub_2D7C8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D7EAu:
				sub_2D7EA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D7FCu:
				sub_2D7FC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D88Au:
				sub_2D88A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D8BBu:
				sub_2D8BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D8ECu:
				sub_2D8EC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D925u:
				sub_2D925(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D939u:
				sub_2D939(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D955u:
				sub_2D955(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D96Cu:
				sub_2D96C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D996u:
				sub_2D996(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D9AAu:
				sub_2D9AA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D9D6u:
				sub_2D9D6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02D9FDu:
				sub_2D9FD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DA0Fu:
				sub_2DA0F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DA50u:
				sub_2DA50(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DA78u:
				sub_2DA78(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DA9Au:
				sub_2DA9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DAF9u:
				sub_2DAF9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DB37u:
				sub_2DB37(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DB83u:
				sub_2DB83(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DBC8u:
				sub_2DBC8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DBDEu:
				sub_2DBDE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DBF6u:
				sub_2DBF6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DBFFu:
				sub_2DBFF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DC2Du:
				sub_2DC2D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DC41u:
				sub_2DC41(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DC8Du:
				sub_2DC8D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DCDAu:
				sub_2DCDA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DCF9u:
				sub_2DCF9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DD20u:
				sub_2DD20(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DD52u:
				sub_2DD52(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DD92u:
				sub_2DD92(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DDB3u:
				sub_2DDB3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DE09u:
				sub_2DE09(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DE93u:
				sub_2DE93(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DEAFu:
				sub_2DEAF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DED0u:
				sub_2DED0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DED5u:
				sub_2DED5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DEDBu:
				sub_2DEDB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DEE1u:
				sub_2DEE1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DF18u:
				sub_2DF18(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DF4Du:
				sub_2DF4D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DF5Bu:
				sub_2DF5B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DF63u:
				sub_2DF63(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02DFAAu:
				sub_2DFAA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E01Au:
				sub_2E01A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E058u:
				sub_2E058(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E074u:
				sub_2E074(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E084u:
				sub_2E084(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E093u:
				sub_2E093(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E0DEu:
				sub_2E0DE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E0FAu:
				sub_2E0FA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E117u:
				sub_2E117(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E143u:
				sub_2E143(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E165u:
				sub_2E165(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E180u:
				sub_2E180(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E1AFu:
				sub_2E1AF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E1D3u:
				sub_2E1D3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E1E4u:
				sub_2E1E4(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x02E225u:
				sub_2E225(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x02E254u:
				sub_2E254(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E347u:
				sub_2E347(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E36Cu:
				sub_2E36C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E3BEu:
				sub_2E3BE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E41Eu:
				sub_2E41E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E466u:
				sub_2E466(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E4ADu:
				sub_2E4AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E4D6u:
				sub_2E4D6(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x02E509u:
				sub_2E509(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E52Eu:
				sub_2E52E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E558u:
				sub_2E558(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E583u:
				sub_2E583(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E5ACu:
				sub_2E5AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x02E5C3u:
				sub_2E5C3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030321u:
				sub_30321(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03032Bu:
				sub_3032B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030335u:
				sub_30335(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030408u:
				sub_30408(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030462u:
				sub_30462(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0304A7u:
				sub_304A7(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x0304ADu:
				sub_304AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0304D2u:
				sub_304D2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0305C3u:
				sub_305C3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030623u:
				sub_30623(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03064Bu:
				sub_3064B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0306B9u:
				sub_306B9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0306F1u:
				sub_306F1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03075Du:
				sub_3075D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03078Fu:
				sub_3078F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0307E3u:
				sub_307E3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030831u:
				sub_30831(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x030839u:
				sub_30839(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x03084Au:
				sub_3084A(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x0308B8u:
				sub_308B8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0308D6u:
				sub_308D6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0308F2u:
				sub_308F2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030909u:
				sub_30909(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03098Fu:
				sub_3098F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0309C7u:
				sub_309C7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030B20u:
				sub_30B20(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030B45u:
				sub_30B45(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030BEEu:
				sub_30BEE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030C79u:
				sub_30C79(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030C96u:
				sub_30C96(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030CB3u:
				sub_30CB3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030CEAu:
				sub_30CEA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030CFBu:
				sub_30CFB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030D32u:
				sub_30D32(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030D56u:
				sub_30D56(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030D84u:
				sub_30D84(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030DB6u:
				sub_30DB6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030DF6u:
				sub_30DF6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030E1Eu:
				sub_30E1E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030E63u:
				sub_30E63(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x030EDDu:
				sub_30EDD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030F32u:
				sub_30F32(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030F4Fu:
				sub_30F4F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030F69u:
				sub_30F69(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x030F92u:
				sub_30F92(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x030FCFu:
				sub_30FCF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031406u:
				sub_31406(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031428u:
				sub_31428(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0314E2u:
				sub_314E2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03151Cu:
				sub_3151C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031530u:
				sub_31530(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031562u:
				sub_31562(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031580u:
				sub_31580(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0315AFu:
				sub_315AF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0315D5u:
				sub_315D5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03162Au:
				sub_3162A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031645u:
				sub_31645(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031657u:
				sub_31657(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0316A3u:
				sub_316A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0316DFu:
				sub_316DF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0316F3u:
				sub_316F3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03178Au:
				sub_3178A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0317D2u:
				sub_317D2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03180Du:
				sub_3180D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03184Bu:
				sub_3184B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031882u:
				sub_31882(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031913u:
				sub_31913(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031920u:
				sub_31920(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031932u:
				sub_31932(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03196Du:
				sub_3196D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03197Fu:
				sub_3197F(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x031985u:
				sub_31985(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0319AAu:
				sub_319AA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0319C6u:
				sub_319C6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0319E9u:
				sub_319E9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031A17u:
				sub_31A17(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031A33u:
				sub_31A33(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031A56u:
				sub_31A56(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031A84u:
				sub_31A84(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031A9Bu:
				sub_31A9B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031AA6u:
				sub_31AA6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031ABAu:
				sub_31ABA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031AE1u:
				sub_31AE1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031AEFu:
				sub_31AEF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031AF4u:
				sub_31AF4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031B24u:
				sub_31B24(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031B58u:
				sub_31B58(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x031B7Fu:
				sub_31B7F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032475u:
				sub_32475(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032487u:
				sub_32487(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03249Bu:
				sub_3249B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0324C1u:
				sub_324C1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0324E5u:
				sub_324E5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0324F7u:
				sub_324F7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03250Bu:
				sub_3250B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03251Du:
				sub_3251D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0325D4u:
				sub_325D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0325EBu:
				sub_325EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032602u:
				sub_32602(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032613u:
				sub_32613(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032633u:
				sub_32633(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032674u:
				sub_32674(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032685u:
				sub_32685(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0326CCu:
				sub_326CC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0326FDu:
				sub_326FD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032720u:
				sub_32720(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03273Cu:
				sub_3273C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03275Du:
				sub_3275D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03277Cu:
				sub_3277C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0327F8u:
				sub_327F8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032822u:
				sub_32822(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032884u:
				sub_32884(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0328C5u:
				sub_328C5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0328E0u:
				sub_328E0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0328FCu:
				sub_328FC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032920u:
				sub_32920(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03293Fu:
				sub_3293F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032981u:
				sub_32981(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0329CAu:
				sub_329CA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032A09u:
				sub_32A09(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032A55u:
				sub_32A55(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032ADCu:
				sub_32ADC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032AF0u:
				sub_32AF0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032B2Cu:
				sub_32B2C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032B5Fu:
				sub_32B5F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032B83u:
				sub_32B83(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032B9Au:
				sub_32B9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032BD9u:
				sub_32BD9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032BF1u:
				sub_32BF1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032C15u:
				sub_32C15(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032C31u:
				sub_32C31(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032C42u:
				sub_32C42(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032C72u:
				sub_32C72(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032CB2u:
				sub_32CB2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032CD2u:
				sub_32CD2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032CEBu:
				sub_32CEB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032D10u:
				sub_32D10(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032D16u:
				sub_32D16(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032D1Cu:
				sub_32D1C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032D22u:
				sub_32D22(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032D8Au:
				sub_32D8A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032DABu:
				sub_32DAB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032DB3u:
				sub_32DB3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032DC0u:
				sub_32DC0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032E0Du:
				sub_32E0D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032E24u:
				sub_32E24(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032E78u:
				sub_32E78(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032E98u:
				sub_32E98(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032EFFu:
				sub_32EFF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032F5Bu:
				sub_32F5B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032FA4u:
				sub_32FA4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032FC0u:
				sub_32FC0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x032FE8u:
				sub_32FE8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033033u:
				sub_33033(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033052u:
				sub_33052(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03306Fu:
				sub_3306F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0330A6u:
				sub_330A6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0330B9u:
				sub_330B9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0330D1u:
				sub_330D1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0330E9u:
				sub_330E9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0330FCu:
				sub_330FC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03310Au:
				sub_3310A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033146u:
				sub_33146(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033191u:
				sub_33191(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03319Fu:
				sub_3319F(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x0331A4u:
				sub_331A4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0331C9u:
				sub_331C9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0331E3u:
				sub_331E3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033208u:
				sub_33208(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033218u:
				sub_33218(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033258u:
				sub_33258(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0332A8u:
				sub_332A8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03334Fu:
				sub_3334F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033355u:
				sub_33355(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03338Cu:
				sub_3338C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0333C0u:
				sub_333C0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0333DCu:
				sub_333DC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0333FEu:
				sub_333FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033438u:
				sub_33438(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03345Au:
				sub_3345A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0334A2u:
				sub_334A2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0334C0u:
				sub_334C0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0334CCu:
				sub_334CC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033546u:
				sub_33546(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03356Fu:
				sub_3356F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0335A9u:
				sub_335A9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0335BCu:
				sub_335BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0335E1u:
				sub_335E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033600u:
				sub_33600(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033628u:
				sub_33628(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033B22u:
				sub_33B22(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033B4Fu:
				sub_33B4F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033B90u:
				sub_33B90(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x033BB2u:
				sub_33BB2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0340EDu:
				sub_340ED(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034116u:
				sub_34116(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03413Cu:
				sub_3413C(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x03417Bu:
				sub_3417B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0341B0u:
				sub_341B0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0341D0u:
				sub_341D0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034202u:
				sub_34202(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03421Eu:
				sub_3421E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034247u:
				sub_34247(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x03430Fu:
				sub_3430F(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x0343A3u:
				sub_343A3(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x034400u:
				sub_34400(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034431u:
				sub_34431(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034443u:
				sub_34443(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03449Bu:
				sub_3449B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0344D5u:
				sub_344D5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034510u:
				sub_34510(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03454Au:
				sub_3454A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03456Du:
				sub_3456D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0345B3u:
				sub_345B3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0345D4u:
				sub_345D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0345F5u:
				sub_345F5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034639u:
				sub_34639(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034656u:
				sub_34656(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034678u:
				sub_34678(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0346B1u:
				sub_346B1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034705u:
				sub_34705(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034736u:
				sub_34736(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034744u:
				sub_34744(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034757u:
				sub_34757(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03476Au:
				sub_3476A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0347A4u:
				sub_347A4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03480Bu:
				sub_3480B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034840u:
				sub_34840(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0348BDu:
				sub_348BD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0348E8u:
				sub_348E8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03494Cu:
				sub_3494C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03497Du:
				sub_3497D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0349CCu:
				sub_349CC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0349FDu:
				sub_349FD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034A4Cu:
				sub_34A4C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034A6Fu:
				sub_34A6F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034AB5u:
				sub_34AB5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034ACAu:
				sub_34ACA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034AF1u:
				sub_34AF1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034B29u:
				sub_34B29(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034B4Cu:
				sub_34B4C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034BBFu:
				sub_34BBF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034BC4u:
				sub_34BC4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034BCEu:
				sub_34BCE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034C19u:
				sub_34C19(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034C6Eu:
				sub_34C6E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034CA4u:
				sub_34CA4(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x034CD4u:
				sub_34CD4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034CF7u:
				sub_34CF7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034D0Bu:
				sub_34D0B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034D3Cu:
				sub_34D3C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034D51u:
				sub_34D51(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034D5Fu:
				sub_34D5F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034D81u:
				sub_34D81(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034EB8u:
				sub_34EB8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034EBDu:
				sub_34EBD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x034EC2u:
				sub_34EC2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03589Cu:
				sub_3589C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x035911u:
				sub_35911(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035931u:
				sub_35931(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03597Au:
				sub_3597A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035980u:
				sub_35980(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03599Du:
				sub_3599D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0359EAu:
				sub_359EA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035A0Bu:
				sub_35A0B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035A37u:
				sub_35A37(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035A52u:
				sub_35A52(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035A83u:
				sub_35A83(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035A98u:
				sub_35A98(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035AB0u:
				sub_35AB0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035AC5u:
				sub_35AC5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035AD8u:
				sub_35AD8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035B43u:
				sub_35B43(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035C36u:
				sub_35C36(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035C57u:
				sub_35C57(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035C86u:
				sub_35C86(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035CB7u:
				sub_35CB7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035CBFu:
				sub_35CBF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035D08u:
				sub_35D08(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035D10u:
				sub_35D10(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035D1Eu:
				sub_35D1E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035D2Cu:
				sub_35D2C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035D62u:
				sub_35D62(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035D75u:
				sub_35D75(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035DD3u:
				sub_35DD3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035DE8u:
				sub_35DE8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x035E31u:
				sub_35E31(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035E52u:
				sub_35E52(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035E75u:
				sub_35E75(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035EC0u:
				sub_35EC0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035F1Cu:
				sub_35F1C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035F44u:
				sub_35F44(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035F65u:
				sub_35F65(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035FAAu:
				sub_35FAA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x035FF5u:
				sub_35FF5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036077u:
				sub_36077(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03608Eu:
				sub_3608E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0360D7u:
				sub_360D7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0361E1u:
				sub_361E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036230u:
				sub_36230(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036A0Fu:
				sub_36A0F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x036A76u:
				sub_36A76(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036AA2u:
				sub_36AA2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036AA5u:
				sub_36AA5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036AD3u:
				sub_36AD3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036B7Bu:
				sub_36B7B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036BB3u:
				sub_36BB3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036C13u:
				sub_36C13(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036C56u:
				sub_36C56(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036CACu:
				sub_36CAC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036CF3u:
				sub_36CF3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036D61u:
				sub_36D61(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036D95u:
				sub_36D95(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036E0Eu:
				sub_36E0E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036E5Cu:
				sub_36E5C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036EB2u:
				sub_36EB2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036EDFu:
				sub_36EDF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036F31u:
				sub_36F31(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036FACu:
				sub_36FAC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x036FFFu:
				sub_36FFF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037033u:
				sub_37033(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037081u:
				sub_37081(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0370BCu:
				sub_370BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037120u:
				sub_37120(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037163u:
				sub_37163(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0371C0u:
				sub_371C0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0371EEu:
				sub_371EE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037221u:
				sub_37221(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037275u:
				sub_37275(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0372A3u:
				sub_372A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0372EBu:
				sub_372EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03730Du:
				sub_3730D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037337u:
				sub_37337(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03737Bu:
				sub_3737B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03739Fu:
				sub_3739F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0373C7u:
				sub_373C7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0373EAu:
				sub_373EA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037432u:
				sub_37432(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03745Bu:
				sub_3745B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037492u:
				sub_37492(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0374E7u:
				sub_374E7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037512u:
				sub_37512(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037569u:
				sub_37569(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03759Au:
				sub_3759A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0375CBu:
				sub_375CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0375FCu:
				sub_375FC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03762Du:
				sub_3762D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037687u:
				sub_37687(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0376DAu:
				sub_376DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037730u:
				sub_37730(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037758u:
				sub_37758(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037845u:
				sub_37845(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0378BBu:
				sub_378BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0378D1u:
				sub_378D1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03793Eu:
				sub_3793E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037994u:
				sub_37994(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0379B0u:
				sub_379B0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037A08u:
				sub_37A08(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037A34u:
				sub_37A34(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037A72u:
				sub_37A72(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037AF3u:
				sub_37AF3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037B1Bu:
				sub_37B1B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037D7Du:
				sub_37D7D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037DEBu:
				sub_37DEB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037E05u:
				sub_37E05(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037E1Fu:
				sub_37E1F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037E39u:
				sub_37E39(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037E53u:
				sub_37E53(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037E6Du:
				sub_37E6D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037E87u:
				sub_37E87(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037EA1u:
				sub_37EA1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037EBBu:
				sub_37EBB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037ED5u:
				sub_37ED5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037EEFu:
				sub_37EEF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037F09u:
				sub_37F09(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037F23u:
				sub_37F23(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037F57u:
				sub_37F57(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037FA5u:
				sub_37FA5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037FBFu:
				sub_37FBF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x037FD9u:
				sub_37FD9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03800Du:
				sub_3800D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038027u:
				sub_38027(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038041u:
				sub_38041(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038099u:
				sub_38099(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0380D5u:
				sub_380D5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038D4Au:
				sub_38D4A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x038D5Au:
				sub_38D5A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x038D86u:
				sub_38D86(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038D9Bu:
				sub_38D9B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038DBAu:
				sub_38DBA(&aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x038DEEu:
				sub_38DEE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038E26u:
				sub_38E26(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038E3Fu:
				sub_38E3F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038E71u:
				sub_38E71(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038EA1u:
				sub_38EA1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038ED4u:
				sub_38ED4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038F02u:
				sub_38F02(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038F23u:
				sub_38F23(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038F8Du:
				sub_38F8D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x038FB2u:
				sub_38FB2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039041u:
				sub_39041(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039096u:
				sub_39096(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0390C1u:
				sub_390C1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0390D6u:
				sub_390D6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039113u:
				sub_39113(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039137u:
				sub_39137(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0391A8u:
				sub_391A8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0391CFu:
				sub_391CF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0391F8u:
				sub_391F8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039219u:
				sub_39219(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03924Fu:
				sub_3924F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039272u:
				sub_39272(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03927Eu:
				sub_3927E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03928Au:
				sub_3928A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039296u:
				sub_39296(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0392BCu:
				sub_392BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0392DFu:
				sub_392DF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039310u:
				sub_39310(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039332u:
				sub_39332(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039373u:
				sub_39373(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039395u:
				sub_39395(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0393BBu:
				sub_393BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0393E5u:
				sub_393E5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03941Bu:
				sub_3941B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03942Eu:
				sub_3942E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03948Fu:
				sub_3948F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0394C3u:
				sub_394C3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0394E4u:
				sub_394E4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x039521u:
				sub_39521(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039560u:
				sub_39560(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039581u:
				sub_39581(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0395A2u:
				sub_395A2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0395C5u:
				sub_395C5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039615u:
				sub_39615(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03966Au:
				sub_3966A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039696u:
				sub_39696(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0396D5u:
				sub_396D5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03971Fu:
				sub_3971F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039769u:
				sub_39769(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03978Au:
				sub_3978A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03982Cu:
				sub_3982C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x039877u:
				sub_39877(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0398ECu:
				sub_398EC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039900u:
				sub_39900(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03993Bu:
				sub_3993B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03998Au:
				sub_3998A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03999Bu:
				sub_3999B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0399D3u:
				sub_399D3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039D39u:
				sub_39D39(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039D59u:
				sub_39D59(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039D7Cu:
				sub_39D7C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039DAAu:
				sub_39DAA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039E5Du:
				sub_39E5D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039E6Bu:
				sub_39E6B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039EA9u:
				sub_39EA9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039EBDu:
				sub_39EBD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039EE6u:
				sub_39EE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039F06u:
				sub_39F06(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039F27u:
				sub_39F27(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039F3Eu:
				sub_39F3E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039F95u:
				sub_39F95(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039FBCu:
				sub_39FBC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x039FDCu:
				sub_39FDC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A01Cu:
				sub_3A01C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A04Cu:
				sub_3A04C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A05Fu:
				sub_3A05F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A0DBu:
				sub_3A0DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A101u:
				sub_3A101(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A13Cu:
				sub_3A13C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A164u:
				sub_3A164(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A1D1u:
				sub_3A1D1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A1EBu:
				sub_3A1EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A1FEu:
				sub_3A1FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A231u:
				sub_3A231(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A251u:
				sub_3A251(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A2ADu:
				sub_3A2AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A2C5u:
				sub_3A2C5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A2E3u:
				sub_3A2E3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A30Cu:
				sub_3A30C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A347u:
				sub_3A347(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A370u:
				sub_3A370(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A38Fu:
				sub_3A38F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A3ADu:
				sub_3A3AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A3D6u:
				sub_3A3D6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A401u:
				sub_3A401(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A430u:
				sub_3A430(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A44Cu:
				sub_3A44C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A458u:
				sub_3A458(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A475u:
				sub_3A475(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A4B5u:
				sub_3A4B5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A4DAu:
				sub_3A4DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A4F0u:
				sub_3A4F0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A52Au:
				sub_3A52A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A566u:
				sub_3A566(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A56Eu:
				sub_3A56E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A57Bu:
				sub_3A57B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A5C2u:
				sub_3A5C2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A5F9u:
				sub_3A5F9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A613u:
				sub_3A613(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A63Bu:
				sub_3A63B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A670u:
				sub_3A670(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A68Fu:
				sub_3A68F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A6B2u:
				sub_3A6B2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A6F0u:
				sub_3A6F0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A72Du:
				sub_3A72D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A755u:
				sub_3A755(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A78Bu:
				sub_3A78B(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x03A790u:
				sub_3A790(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A7C0u:
				sub_3A7C0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A7E0u:
				sub_3A7E0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03A813u:
				sub_3A813(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B10Cu:
				sub_3B10C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B11Eu:
				sub_3B11E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B266u:
				sub_3B266(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B2A8u:
				sub_3B2A8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B2BBu:
				sub_3B2BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B30Cu:
				sub_3B30C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B342u:
				sub_3B342(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B348u:
				sub_3B348(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B3A0u:
				sub_3B3A0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B411u:
				sub_3B411(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B457u:
				sub_3B457(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B4A1u:
				sub_3B4A1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B4E1u:
				sub_3B4E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B50Du:
				sub_3B50D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B555u:
				sub_3B555(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B55Du:
				sub_3B55D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B59Fu:
				sub_3B59F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B5B3u:
				sub_3B5B3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B5F8u:
				sub_3B5F8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B60Cu:
				sub_3B60C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B661u:
				sub_3B661(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B6A7u:
				sub_3B6A7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B6CBu:
				sub_3B6CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B723u:
				sub_3B723(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B763u:
				sub_3B763(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B778u:
				sub_3B778(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B780u:
				sub_3B780(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B788u:
				sub_3B788(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B7D9u:
				sub_3B7D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B837u:
				sub_3B837(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B876u:
				sub_3B876(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B8A5u:
				sub_3B8A5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B8C3u:
				sub_3B8C3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B8E2u:
				sub_3B8E2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B901u:
				sub_3B901(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B95Bu:
				sub_3B95B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B98Cu:
				sub_3B98C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B99Fu:
				sub_3B99F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03B9B2u:
				sub_3B9B2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BA07u:
				sub_3BA07(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BA36u:
				sub_3BA36(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BA44u:
				sub_3BA44(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BA7Bu:
				sub_3BA7B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BA9Bu:
				sub_3BA9B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BAD2u:
				sub_3BAD2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BB07u:
				sub_3BB07(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BB33u:
				sub_3BB33(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BB79u:
				sub_3BB79(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BBE6u:
				sub_3BBE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BC07u:
				sub_3BC07(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BC76u:
				sub_3BC76(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BCA6u:
				sub_3BCA6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BCC1u:
				sub_3BCC1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BCD0u:
				sub_3BCD0(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x03BCD6u:
				sub_3BCD6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BCECu:
				sub_3BCEC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BCFBu:
				sub_3BCFB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BD12u:
				sub_3BD12(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BD20u:
				sub_3BD20(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BD55u:
				sub_3BD55(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BD88u:
				sub_3BD88(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BD9Du:
				sub_3BD9D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BDACu:
				sub_3BDAC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BDB2u:
				sub_3BDB2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BDCCu:
				sub_3BDCC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BDE3u:
				sub_3BDE3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BDE6u:
				sub_3BDE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BE13u:
				sub_3BE13(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BE16u:
				sub_3BE16(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BE46u:
				sub_3BE46(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BE60u:
				sub_3BE60(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BEBBu:
				sub_3BEBB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BF7Bu:
				sub_3BF7B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03BFAEu:
				sub_3BFAE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03C352u:
				sub_3C352(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03C369u:
				sub_3C369(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03C37Cu:
				sub_3C37C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03C3B1u:
				sub_3C3B1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03C479u:
				sub_3C479(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C4A3u:
				sub_3C4A3(direction, &aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C4C4u:
				sub_3C4C4(direction, &aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C4F8u:
				sub_3C4F8(direction, &aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C510u:
				sub_3C510(direction, &aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C539u:
				sub_3C539(direction, &aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C562u:
				sub_3C562(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x03C579u:
				sub_3C579(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03C62Du:
				sub_3C62D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03C65Eu:
				sub_3C65E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C68Bu:
				sub_3C68B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C6C8u:
				sub_3C6C8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03C717u:
				sub_3C717(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03C748u:
				sub_3C748(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C770u:
				sub_3C770(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C797u:
				sub_3C797(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03C7ACu:
				sub_3C7AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03C7E0u:
				sub_3C7E0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03CACCu:
				sub_3CACC(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03CADEu:
				sub_3CADE(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03CB0Eu:
				sub_3CB0E(&aw, &bw_2, &ds1);
				break;
			case 0x03CB4Cu:
				sub_3CB4C(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03CF12u:
				sub_3CF12(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03CF65u:
				sub_3CF65(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03CF7Cu:
				sub_3CF7C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03CFA4u:
				sub_3CFA4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03CFCCu:
				sub_3CFCC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03CFF9u:
				sub_3CFF9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D03Au:
				sub_3D03A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D04Cu:
				sub_3D04C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D10Au:
				sub_3D10A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x03D118u:
				sub_3D118(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x03D144u:
				sub_3D144(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D21Du:
				sub_3D21D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x03D22Bu:
				sub_3D22B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x03D236u:
				sub_3D236(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x03D262u:
				sub_3D262(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D284u:
				sub_3D284(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03D348u:
				sub_3D348(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x03D3A5u:
				sub_3D3A5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D57Eu:
				sub_3D57E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D5BDu:
				sub_3D5BD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D668u:
				sub_3D668(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x03D695u:
				sub_3D695(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D878u:
				sub_3D878(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D8F9u:
				sub_3D8F9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03D91Eu:
				sub_3D91E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03DA54u:
				sub_3DA54(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03DA7Fu:
				sub_3DA7F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03DACFu:
				sub_3DACF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03DB19u:
				sub_3DB19(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03E603u:
				sub_3E603(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03E72Du:
				sub_3E72D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03E8BCu:
				sub_3E8BC(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x03E91Bu:
				sub_3E91B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x03EACFu:
				sub_3EACF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0412ECu:
				sub_412EC(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x041307u:
				sub_41307(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x041331u:
				sub_41331(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04134Cu:
				sub_4134C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041368u:
				sub_41368(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04139Fu:
				sub_4139F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0413BFu:
				sub_413BF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0413DEu:
				sub_413DE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04145Cu:
				sub_4145C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0414CCu:
				sub_414CC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0414FFu:
				sub_414FF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04153Eu:
				sub_4153E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04155Eu:
				sub_4155E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04156Du:
				sub_4156D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04158Du:
				sub_4158D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0415D2u:
				sub_415D2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041608u:
				sub_41608(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04161Du:
				sub_4161D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04163Fu:
				sub_4163F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041670u:
				sub_41670(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0416FFu:
				sub_416FF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041725u:
				sub_41725(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041750u:
				sub_41750(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041783u:
				sub_41783(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0417C0u:
				sub_417C0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04181Cu:
				sub_4181C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041839u:
				sub_41839(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0418C4u:
				sub_418C4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041916u:
				sub_41916(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041966u:
				sub_41966(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0419ACu:
				sub_419AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041A2Eu:
				sub_41A2E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041A61u:
				sub_41A61(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041B85u:
				sub_41B85(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041BACu:
				sub_41BAC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041BD2u:
				sub_41BD2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041C03u:
				sub_41C03(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041C0Bu:
				sub_41C0B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041C52u:
				sub_41C52(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041C5Au:
				sub_41C5A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041C90u:
				sub_41C90(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041C9Du:
				sub_41C9D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041CE7u:
				sub_41CE7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041D48u:
				sub_41D48(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041D53u:
				sub_41D53(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041D68u:
				sub_41D68(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x041DD8u:
				sub_41DD8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041DF9u:
				sub_41DF9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041E47u:
				sub_41E47(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041E9Eu:
				sub_41E9E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041ED7u:
				sub_41ED7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x041EE5u:
				sub_41EE5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x041EF3u:
				sub_41EF3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x041F07u:
				sub_41F07(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x041F1Bu:
				sub_41F1B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x041F53u:
				sub_41F53(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x041F9Bu:
				sub_41F9B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x042026u:
				sub_42026(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04213Bu:
				sub_4213B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x042166u:
				sub_42166(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x042195u:
				sub_42195(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0421C0u:
				sub_421C0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04229Du:
				sub_4229D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0422D4u:
				sub_422D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x042336u:
				sub_42336(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x04235Cu:
				sub_4235C(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x04240Cu:
				sub_4240C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x042461u:
				sub_42461(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0424B4u:
				sub_424B4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0424CBu:
				sub_424CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x042524u:
				sub_42524(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x042558u:
				sub_42558(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x042570u:
				sub_42570(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0425A1u:
				sub_425A1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x042E3Du:
				sub_42E3D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x042E68u:
				sub_42E68();
				break;
			case 0x042F73u:
				sub_42F73(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x042FB3u:
				sub_42FB3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x042FC0u:
				sub_42FC0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04301Cu:
				sub_4301C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04305Du:
				sub_4305D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0430A0u:
				sub_430A0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0430FEu:
				sub_430FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043185u:
				sub_43185(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0431B1u:
				sub_431B1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043207u:
				sub_43207(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04329Cu:
				sub_4329C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0432D0u:
				sub_432D0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043339u:
				sub_43339(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043391u:
				sub_43391(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0433CCu:
				sub_433CC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0433F7u:
				sub_433F7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043422u:
				sub_43422(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04345Au:
				sub_4345A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0434D7u:
				sub_434D7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043516u:
				sub_43516(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043523u:
				sub_43523(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043530u:
				sub_43530(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043551u:
				sub_43551(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043579u:
				sub_43579(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0435A8u:
				sub_435A8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0435F4u:
				sub_435F4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043640u:
				sub_43640(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043681u:
				sub_43681(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0436ACu:
				sub_436AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0436F5u:
				sub_436F5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04371Du:
				sub_4371D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043751u:
				sub_43751(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043792u:
				sub_43792(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043800u:
				sub_43800(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04382Au:
				sub_4382A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04382Du:
				sub_4382D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043880u:
				sub_43880(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043FA4u:
				sub_43FA4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043FC4u:
				sub_43FC4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x043FE4u:
				sub_43FE4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044034u:
				sub_44034(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044094u:
				sub_44094(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0440C4u:
				sub_440C4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0440F4u:
				sub_440F4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044124u:
				sub_44124(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044154u:
				sub_44154(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044184u:
				sub_44184(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0441B4u:
				sub_441B4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0441E4u:
				sub_441E4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044214u:
				sub_44214(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044274u:
				sub_44274(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0442C4u:
				sub_442C4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044342u:
				sub_44342(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044367u:
				sub_44367(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x04439Au:
				sub_4439A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0443BFu:
				sub_443BF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0443F6u:
				sub_443F6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04444Bu:
				sub_4444B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044485u:
				sub_44485(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x0444BFu:
				sub_444BF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0444EEu:
				sub_444EE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044518u:
				sub_44518(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044530u:
				sub_44530(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04489Du:
				sub_4489D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0448CFu:
				sub_448CF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04493Au:
				sub_4493A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044998u:
				sub_44998(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0449B2u:
				sub_449B2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0449D5u:
				sub_449D5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044A04u:
				sub_44A04(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044A31u:
				sub_44A31(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044A92u:
				sub_44A92(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044ABDu:
				sub_44ABD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044B08u:
				sub_44B08(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044B47u:
				sub_44B47(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044B6Bu:
				sub_44B6B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044BAEu:
				sub_44BAE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044BCFu:
				sub_44BCF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044C06u:
				sub_44C06(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044C42u:
				sub_44C42(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044C84u:
				sub_44C84(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044CC4u:
				sub_44CC4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044CD9u:
				sub_44CD9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044CE1u:
				sub_44CE1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044CE9u:
				sub_44CE9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044CF1u:
				sub_44CF1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044D2Eu:
				sub_44D2E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044D8Bu:
				sub_44D8B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044DC3u:
				sub_44DC3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044E01u:
				sub_44E01(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044E20u:
				sub_44E20(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044E37u:
				sub_44E37(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044E5Eu:
				sub_44E5E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044E91u:
				sub_44E91(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044EA7u:
				sub_44EA7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044ED1u:
				sub_44ED1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x044EE4u:
				sub_44EE4(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x046563u:
				sub_46563(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0465B9u:
				sub_465B9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0465CDu:
				sub_465CD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0466BBu:
				sub_466BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0466DDu:
				sub_466DD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046708u:
				sub_46708(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046739u:
				sub_46739(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04676Du:
				sub_4676D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046798u:
				sub_46798(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0467BFu:
				sub_467BF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0467F1u:
				sub_467F1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046882u:
				sub_46882(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0468A3u:
				sub_468A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04693Fu:
				sub_4693F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046966u:
				sub_46966(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046994u:
				sub_46994(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0469A8u:
				sub_469A8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0469D5u:
				sub_469D5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0469E7u:
				sub_469E7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046A26u:
				sub_46A26(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046A62u:
				sub_46A62(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046AA5u:
				sub_46AA5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046AC5u:
				sub_46AC5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046B23u:
				sub_46B23(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046B7Fu:
				sub_46B7F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046B9Eu:
				sub_46B9E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046BD8u:
				sub_46BD8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046C53u:
				sub_46C53(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046C84u:
				sub_46C84(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046CD0u:
				sub_46CD0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046D7Au:
				sub_46D7A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046DD4u:
				sub_46DD4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046E22u:
				sub_46E22(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046E6Eu:
				sub_46E6E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046E95u:
				sub_46E95(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046EFFu:
				sub_46EFF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046F5Au:
				sub_46F5A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046F9Au:
				sub_46F9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x046FE1u:
				sub_46FE1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047039u:
				sub_47039(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04704Cu:
				sub_4704C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04706Eu:
				sub_4706E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0470CCu:
				sub_470CC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0470D4u:
				sub_470D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0470E1u:
				sub_470E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0470EEu:
				sub_470EE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047142u:
				sub_47142(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0471ACu:
				sub_471AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0471FEu:
				sub_471FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047225u:
				sub_47225(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04725Fu:
				sub_4725F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047296u:
				sub_47296(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04730Eu:
				sub_4730E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047399u:
				sub_47399(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0473DBu:
				sub_473DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0473ECu:
				sub_473EC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047414u:
				sub_47414(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047425u:
				sub_47425(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04744Cu:
				sub_4744C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04745Du:
				sub_4745D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047474u:
				sub_47474(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04748Au:
				sub_4748A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0474A1u:
				sub_474A1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0474C7u:
				sub_474C7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0474E3u:
				sub_474E3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0474EFu:
				sub_474EF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04751Du:
				sub_4751D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047533u:
				sub_47533(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047541u:
				sub_47541(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047592u:
				sub_47592(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0475A3u:
				sub_475A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0475D6u:
				sub_475D6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0475E6u:
				sub_475E6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0475F8u:
				sub_475F8(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x0475FEu:
				sub_475FE(&aw, &cw, &bw_2, &ds1);
				break;
			case 0x04762Eu:
				sub_4762E(&aw, &cw, &bw_2, &ds1);
				break;
			case 0x04765Eu:
				sub_4765E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04768Eu:
				sub_4768E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0476CBu:
				sub_476CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0476E8u:
				sub_476E8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047700u:
				sub_47700(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047711u:
				sub_47711(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04771Cu:
				sub_4771C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047727u:
				sub_47727(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047741u:
				sub_47741(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04775Bu:
				sub_4775B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047775u:
				sub_47775(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047797u:
				sub_47797(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0477ADu:
				sub_477AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0477C8u:
				sub_477C8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0477DEu:
				sub_477DE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047800u:
				sub_47800(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047816u:
				sub_47816(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047849u:
				sub_47849(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047858u:
				sub_47858(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04786Fu:
				sub_4786F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04787Au:
				sub_4787A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047897u:
				sub_47897(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0478A6u:
				sub_478A6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0478EBu:
				sub_478EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04790Au:
				sub_4790A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047917u:
				sub_47917(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047928u:
				sub_47928(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04799Cu:
				sub_4799C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0479ADu:
				sub_479AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0479BBu:
				sub_479BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0479D8u:
				sub_479D8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0479E7u:
				sub_479E7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047A04u:
				sub_47A04(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047A34u:
				sub_47A34(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047A48u:
				sub_47A48(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047A65u:
				sub_47A65(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047A74u:
				sub_47A74(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047AB7u:
				sub_47AB7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047AEBu:
				sub_47AEB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047B69u:
				sub_47B69(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047C19u:
				sub_47C19(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047C86u:
				sub_47C86(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047CB1u:
				sub_47CB1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047D08u:
				sub_47D08(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047D19u:
				sub_47D19(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047D2Au:
				sub_47D2A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047D33u:
				sub_47D33(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047D66u:
				sub_47D66(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047E53u:
				sub_47E53(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047EDBu:
				sub_47EDB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x047F2Eu:
				sub_47F2E(&aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x047F61u:
				sub_47F61(&aw, &cw, &bw_2, &ds1);
				break;
			case 0x047F9Au:
				sub_47F9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x047FC5u:
				sub_47FC5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048034u:
				sub_48034(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04805Fu:
				sub_4805F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0480A7u:
				sub_480A7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0480DAu:
				sub_480DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0480F0u:
				sub_480F0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04812Du:
				sub_4812D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0481B9u:
				sub_481B9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0481FCu:
				sub_481FC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048224u:
				sub_48224(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04825Bu:
				sub_4825B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048292u:
				sub_48292(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0482E5u:
				sub_482E5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04831Fu:
				sub_4831F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x048331u:
				sub_48331(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04839Eu:
				sub_4839E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0483D0u:
				sub_483D0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0483E1u:
				sub_483E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04840Cu:
				sub_4840C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x048445u:
				sub_48445(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x048589u:
				sub_48589(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04858Fu:
				sub_4858F(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0485A1u:
				sub_485A1(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0485DAu:
				sub_485DA(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0485ECu:
				ds1 = sub_485EC();
				break;
			case 0x0485FFu:
				sub_485FF(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x048611u:
				sub_48611(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04869Bu:
				sub_4869B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0486A2u:
				sub_486A2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0486AAu:
				sub_486AA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0486E7u:
				sub_486E7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048717u:
				sub_48717(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048758u:
				sub_48758(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0487A2u:
				sub_487A2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048816u:
				sub_48816(&aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x04883Bu:
				sub_4883B(&aw, &cw, &bp, &ix, &iy, &ds1);
				break;
			case 0x048887u:
				sub_48887();
				break;
			case 0x04889Fu:
				sub_4889F();
				break;
			case 0x0488ACu:
				sub_488AC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0488F6u:
				sub_488F6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048933u:
				sub_48933(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048995u:
				sub_48995(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048A03u:
				sub_48A03(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048A15u:
				sub_48A15(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048A56u:
				sub_48A56(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048A8Bu:
				sub_48A8B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048AE7u:
				sub_48AE7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048B3Bu:
				sub_48B3B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048B87u:
				sub_48B87(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048B9Au:
				sub_48B9A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048BCDu:
				sub_48BCD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048BFBu:
				sub_48BFB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048C33u:
				sub_48C33(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048C4Eu:
				sub_48C4E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048C8Eu:
				sub_48C8E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048CB9u:
				sub_48CB9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048CE1u:
				sub_48CE1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow, &direction);
				break;
			case 0x048CE6u:
				sub_48CE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x048CEBu:
				sub_48CEB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049CB9u:
				sub_49CB9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049CE9u:
				sub_49CE9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049D13u:
				sub_49D13(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049D3Du:
				sub_49D3D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049D54u:
				sub_49D54(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049D77u:
				sub_49D77(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049DA5u:
				sub_49DA5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049DD3u:
				sub_49DD3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049E0Au:
				sub_49E0A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049E2Eu:
				sub_49E2E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049EA4u:
				sub_49EA4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049EBEu:
				sub_49EBE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049F12u:
				sub_49F12(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049F2Eu:
				sub_49F2E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x049F57u:
				sub_49F57(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x049F68u:
				sub_49F68(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A076u:
				sub_4A076(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A0A2u:
				sub_4A0A2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A0E0u:
				sub_4A0E0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A10Eu:
				sub_4A10E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A13Fu:
				sub_4A13F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A194u:
				sub_4A194(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A1BFu:
				sub_4A1BF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A1DFu:
				sub_4A1DF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A256u:
				sub_4A256(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A290u:
				sub_4A290(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A2E5u:
				sub_4A2E5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A36Bu:
				sub_4A36B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A3CDu:
				sub_4A3CD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A49Au:
				sub_4A49A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A536u:
				sub_4A536(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A568u:
				sub_4A568(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A59Cu:
				sub_4A59C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A5C0u:
				sub_4A5C0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A61Fu:
				sub_4A61F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A6B6u:
				sub_4A6B6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A739u:
				sub_4A739(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A757u:
				sub_4A757(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A7C4u:
				sub_4A7C4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A7E2u:
				sub_4A7E2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A808u:
				sub_4A808(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A826u:
				sub_4A826(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A83Bu:
				sub_4A83B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A853u:
				sub_4A853(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A859u:
				sub_4A859(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A89Cu:
				sub_4A89C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A8B4u:
				sub_4A8B4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A8DFu:
				sub_4A8DF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A8F2u:
				sub_4A8F2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A92Cu:
				sub_4A92C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A944u:
				sub_4A944(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A96Bu:
				sub_4A96B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A992u:
				sub_4A992(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A9CBu:
				sub_4A9CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04A9E2u:
				sub_4A9E2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AA0Au:
				sub_4AA0A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AA4Fu:
				sub_4AA4F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AA67u:
				sub_4AA67(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AA87u:
				sub_4AA87(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AAB4u:
				sub_4AAB4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AAE7u:
				sub_4AAE7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AAF5u:
				sub_4AAF5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AB2Cu:
				sub_4AB2C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AB51u:
				sub_4AB51(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AB59u:
				sub_4AB59(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AB61u:
				sub_4AB61(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04ABBDu:
				sub_4ABBD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04ABE5u:
				sub_4ABE5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AC34u:
				sub_4AC34(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AC81u:
				sub_4AC81(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04ACB1u:
				sub_4ACB1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04ACC5u:
				sub_4ACC5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AD19u:
				sub_4AD19(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AD54u:
				sub_4AD54(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AD6Eu:
				sub_4AD6E(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04AD76u:
				sub_4AD76(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04AD7Eu:
				sub_4AD7E(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04ADD4u:
				sub_4ADD4(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04ADEBu:
				sub_4ADEB(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04AE33u:
				sub_4AE33(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04AE57u:
				sub_4AE57(direction, &aw, &cw, &dw, &bp, &ix, &ds1);
				break;
			case 0x04AE62u:
				sub_4AE62();
				break;
			case 0x04AE9Du:
				sub_4AE9D(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x04AF6Au:
				sub_4AF6A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AF91u:
				sub_4AF91(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AFA9u:
				sub_4AFA9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AFD5u:
				sub_4AFD5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04AFF4u:
				sub_4AFF4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B00Bu:
				sub_4B00B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B03Du:
				sub_4B03D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B06Du:
				sub_4B06D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B09Eu:
				sub_4B09E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B0CFu:
				sub_4B0CF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B100u:
				sub_4B100(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B140u:
				sub_4B140(&aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04B169u:
				sub_4B169(&aw, &cw, &bw_2, &ix, &ds1);
				break;
			case 0x04B170u:
				sub_4B170(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B19Du:
				sub_4B19D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B1BCu:
				sub_4B1BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B1E3u:
				sub_4B1E3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B206u:
				sub_4B206(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04B248u:
				sub_4B248(&aw, &cw, &bw_2, &ix, &ds1);
				break;
			case 0x04B297u:
				sub_4B297(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B2E1u:
				sub_4B2E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B35Cu:
				sub_4B35C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B3A3u:
				sub_4B3A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B3C6u:
				sub_4B3C6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B416u:
				sub_4B416(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B493u:
				sub_4B493(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B522u:
				sub_4B522(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B56Fu:
				sub_4B56F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B588u:
				sub_4B588(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B5ABu:
				sub_4B5AB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B628u:
				sub_4B628(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B667u:
				sub_4B667(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B6AAu:
				sub_4B6AA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B725u:
				sub_4B725(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B73Cu:
				sub_4B73C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B78Du:
				sub_4B78D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B7E5u:
				sub_4B7E5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04B7FCu:
				sub_4B7FC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B83Cu:
				sub_4B83C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B894u:
				sub_4B894(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B91Fu:
				sub_4B91F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B984u:
				sub_4B984(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04B9FCu:
				sub_4B9FC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BA41u:
				sub_4BA41(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BA6Eu:
				sub_4BA6E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BAACu:
				sub_4BAAC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04BAE8u:
				sub_4BAE8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BB05u:
				sub_4BB05(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BB4Eu:
				sub_4BB4E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BB9Fu:
				sub_4BB9F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BBCAu:
				sub_4BBCA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BBE5u:
				sub_4BBE5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BBFCu:
				sub_4BBFC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BC7Du:
				sub_4BC7D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BCA2u:
				sub_4BCA2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BD10u:
				sub_4BD10(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BD43u:
				sub_4BD43(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BDB4u:
				sub_4BDB4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BDE7u:
				sub_4BDE7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BE4Cu:
				sub_4BE4C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BE90u:
				sub_4BE90(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BF2Fu:
				sub_4BF2F(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x04BF35u:
				sub_4BF35(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BF52u:
				sub_4BF52(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BF60u:
				sub_4BF60(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BFA2u:
				sub_4BFA2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BFBFu:
				sub_4BFBF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04BFE2u:
				sub_4BFE2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C031u:
				sub_4C031(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C092u:
				sub_4C092(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C0B7u:
				sub_4C0B7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C153u:
				sub_4C153(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C1C2u:
				sub_4C1C2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C1E1u:
				sub_4C1E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C222u:
				sub_4C222(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C263u:
				sub_4C263(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C297u:
				sub_4C297(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C2D0u:
				sub_4C2D0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04C2E3u:
				sub_4C2E3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x04C313u:
				sub_4C313(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04C34Au:
				sub_4C34A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04DF10u:
				sub_4DF10(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E058u:
				sub_4E058(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E072u:
				sub_4E072(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E091u:
				sub_4E091(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E097u:
				sub_4E097(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E0B7u:
				sub_4E0B7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E0DAu:
				sub_4E0DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E0FBu:
				sub_4E0FB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E17Eu:
				sub_4E17E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E1C8u:
				sub_4E1C8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E232u:
				sub_4E232(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E274u:
				sub_4E274(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E28Eu:
				sub_4E28E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E2CDu:
				sub_4E2CD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E320u:
				sub_4E320(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E35Eu:
				sub_4E35E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E385u:
				sub_4E385(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E3ABu:
				sub_4E3AB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E3DAu:
				sub_4E3DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E3F4u:
				sub_4E3F4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E40Eu:
				sub_4E40E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E441u:
				sub_4E441(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E46Eu:
				sub_4E46E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E4B5u:
				sub_4E4B5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E4D9u:
				sub_4E4D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E4FAu:
				sub_4E4FA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E503u:
				sub_4E503(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E522u:
				sub_4E522(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E543u:
				sub_4E543(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E54Bu:
				sub_4E54B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E558u:
				sub_4E558(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E59Eu:
				sub_4E59E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E5CAu:
				sub_4E5CA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E5E9u:
				sub_4E5E9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E63Cu:
				sub_4E63C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E665u:
				sub_4E665(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E67Eu:
				sub_4E67E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E69Cu:
				sub_4E69C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E6D1u:
				sub_4E6D1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E709u:
				sub_4E709(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E73Eu:
				sub_4E73E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E75Du:
				sub_4E75D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E77Du:
				sub_4E77D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E7BCu:
				sub_4E7BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E7E7u:
				sub_4E7E7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E827u:
				sub_4E827(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E842u:
				sub_4E842(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E866u:
				sub_4E866(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E8BEu:
				sub_4E8BE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E8E6u:
				sub_4E8E6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E926u:
				sub_4E926(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E94Bu:
				sub_4E94B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E97Cu:
				sub_4E97C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E997u:
				sub_4E997(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E9A9u:
				sub_4E9A9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04E9C1u:
				sub_4E9C1(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x04F352u:
				sub_4F352(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04F361u:
				sub_4F361(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04F370u:
				sub_4F370(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04F385u:
				sub_4F385(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04F39Au:
				sub_4F39A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04F3DCu:
				sub_4F3DC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04F432u:
				sub_4F432(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04F525u:
				sub_4F525(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04F654u:
				sub_4F654(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04F693u:
				sub_4F693(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04F6BBu:
				sub_4F6BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04F6F4u:
				sub_4F6F4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04F72Cu:
				sub_4F72C(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x04F85Au:
				sub_4F85A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x04F8A0u:
				sub_4F8A0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04F8C2u:
				sub_4F8C2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04F995u:
				sub_4F995(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04F9C4u:
				sub_4F9C4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04FA04u:
				sub_4FA04(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04FA30u:
				sub_4FA30(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04FAA7u:
				sub_4FAA7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04FAAFu:
				sub_4FAAF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04FABCu:
				sub_4FABC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04FB13u:
				sub_4FB13(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04FB4Au:
				sub_4FB4A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04FC5Cu:
				sub_4FC5C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x04FC88u:
				sub_4FC88(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x04FCBAu:
				sub_4FCBA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x04FCE0u:
				sub_4FCE0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x04FD0Cu:
				sub_4FD0C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04FD19u:
				sub_4FD19(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x04FD82u:
				sub_4FD82(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x04FDAEu:
				sub_4FDAE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050749u:
				sub_50749(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05086Du:
				sub_5086D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0508C2u:
				sub_508C2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0508D9u:
				sub_508D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0508F5u:
				sub_508F5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05092Du:
				sub_5092D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050943u:
				sub_50943(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050995u:
				sub_50995(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0509F1u:
				sub_509F1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050AAFu:
				sub_50AAF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050AD9u:
				sub_50AD9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050B22u:
				sub_50B22(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050B2Au:
				sub_50B2A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050B5Fu:
				sub_50B5F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050B85u:
				sub_50B85(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050BBFu:
				sub_50BBF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050BE6u:
				sub_50BE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050C25u:
				sub_50C25(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050C57u:
				sub_50C57(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050C66u:
				sub_50C66(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050CC5u:
				sub_50CC5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050CE8u:
				sub_50CE8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050CF9u:
				sub_50CF9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050D71u:
				sub_50D71(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050DD2u:
				sub_50DD2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050E24u:
				sub_50E24(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050E45u:
				sub_50E45(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050E7Eu:
				sub_50E7E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050E9Bu:
				sub_50E9B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050F06u:
				sub_50F06(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050FC6u:
				sub_50FC6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x050FFDu:
				sub_50FFD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05100Eu:
				sub_5100E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05103Cu:
				sub_5103C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05108Fu:
				sub_5108F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0510CFu:
				sub_510CF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051123u:
				sub_51123(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05113Fu:
				sub_5113F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051172u:
				sub_51172(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05118Eu:
				sub_5118E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0511C8u:
				sub_511C8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0511EFu:
				sub_511EF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0511F9u:
				sub_511F9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051208u:
				sub_51208(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051217u:
				sub_51217(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051286u:
				sub_51286(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0512A7u:
				sub_512A7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05130Fu:
				sub_5130F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051333u:
				sub_51333(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051361u:
				sub_51361(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051370u:
				sub_51370(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051406u:
				sub_51406(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051460u:
				sub_51460(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0514A6u:
				sub_514A6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0514B7u:
				sub_514B7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0514EFu:
				sub_514EF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05150Du:
				sub_5150D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051550u:
				sub_51550(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051561u:
				sub_51561(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05158Eu:
				sub_5158E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051599u:
				sub_51599(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x05159Fu:
				sub_5159F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0515B6u:
				sub_515B6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0515CAu:
				sub_515CA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0515D9u:
				sub_515D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0515F2u:
				sub_515F2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051643u:
				sub_51643(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051667u:
				sub_51667(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051692u:
				sub_51692(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051752u:
				sub_51752(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051776u:
				sub_51776(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051797u:
				sub_51797(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0517CFu:
				sub_517CF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0517F5u:
				sub_517F5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05182Du:
				sub_5182D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051878u:
				sub_51878(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0518ABu:
				sub_518AB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0518D3u:
				sub_518D3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0518FEu:
				sub_518FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051915u:
				sub_51915(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051938u:
				sub_51938(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05194Au:
				sub_5194A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0519ACu:
				sub_519AC();
				break;
			case 0x0519B9u:
				sub_519B9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0519DEu:
				sub_519DE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051A4Eu:
				sub_51A4E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051A73u:
				sub_51A73(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051B00u:
				sub_51B00(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051B42u:
				sub_51B42(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051B5Fu:
				sub_51B5F(&aw, &cw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				break;
			case 0x051B7Du:
				sub_51B7D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051BCFu:
				sub_51BCF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051C00u:
				sub_51C00(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x051C75u:
				sub_51C75(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x052292u:
				sub_52292(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0522BAu:
				sub_522BA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052308u:
				sub_52308(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05232Du:
				sub_5232D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052AD9u:
				sub_52AD9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052BE2u:
				sub_52BE2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052BF3u:
				sub_52BF3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052C0Au:
				sub_52C0A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052C1Bu:
				sub_52C1B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052C7Fu:
				sub_52C7F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052CBEu:
				sub_52CBE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052CF1u:
				sub_52CF1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052D3Bu:
				sub_52D3B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052DC9u:
				sub_52DC9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052DF5u:
				sub_52DF5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052E03u:
				sub_52E03(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052E84u:
				sub_52E84(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052EA3u:
				sub_52EA3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052EE9u:
				sub_52EE9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052F04u:
				sub_52F04(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052F53u:
				sub_52F53(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052F74u:
				sub_52F74(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052FBFu:
				sub_52FBF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x052FEFu:
				sub_52FEF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053046u:
				sub_53046(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053086u:
				sub_53086(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0530C6u:
				sub_530C6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0530E2u:
				sub_530E2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053125u:
				sub_53125(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053141u:
				sub_53141(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053150u:
				sub_53150(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053176u:
				sub_53176(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053189u:
				sub_53189(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0531C4u:
				sub_531C4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0531EFu:
				sub_531EF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0531FDu:
				sub_531FD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053210u:
				sub_53210(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05327Bu:
				sub_5327B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0532AFu:
				sub_532AF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05330Cu:
				sub_5330C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05333Du:
				sub_5333D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053371u:
				sub_53371(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053377u:
				sub_53377(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0533FCu:
				sub_533FC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05343Fu:
				sub_5343F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053448u:
				sub_53448(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053450u:
				sub_53450(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053458u:
				sub_53458(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053508u:
				sub_53508(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05352Du:
				sub_5352D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053546u:
				sub_53546(direction, &aw, &cw, &dw, &bp, &ix, &ds1);
				break;
			case 0x05356Cu:
				sub_5356C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053592u:
				sub_53592(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0535A1u:
				sub_535A1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0535A8u:
				sub_535A8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0535BCu:
				sub_535BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0535DBu:
				sub_535DB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0535EFu:
				sub_535EF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05360Eu:
				sub_5360E();
				break;
			case 0x053620u:
				sub_53620();
				break;
			case 0x05362Eu:
				sub_5362E();
				break;
			case 0x05363Fu:
				sub_5363F();
				break;
			case 0x053668u:
				sub_53668(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0536F2u:
				sub_536F2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05371Fu:
				sub_5371F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05373Cu:
				sub_5373C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053782u:
				sub_53782(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053821u:
				sub_53821(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053838u:
				sub_53838(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053884u:
				sub_53884(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0538C6u:
				sub_538C6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0538DDu:
				sub_538DD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053910u:
				sub_53910(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05392Du:
				sub_5392D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05396Fu:
				sub_5396F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053980u:
				sub_53980(direction, &aw, &cw, &dw, &bp, &ix, &ds1);
				break;
			case 0x05398Eu:
				sub_5398E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0539CBu:
				ds1 = sub_539CB();
				break;
			case 0x0539EBu:
				sub_539EB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0539F7u:
				sub_539F7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053A09u:
				sub_53A09(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053A25u:
				sub_53A25(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053A55u:
				sub_53A55(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053A6Cu:
				sub_53A6C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053AB7u:
				sub_53AB7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x053AE2u:
				sub_53AE2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0543BEu:
				sub_543BE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0543E1u:
				sub_543E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0543FFu:
				sub_543FF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054420u:
				sub_54420(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05444Bu:
				sub_5444B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054464u:
				sub_54464(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05448Cu:
				sub_5448C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054535u:
				sub_54535(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054570u:
				sub_54570(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0545D5u:
				sub_545D5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054605u:
				sub_54605(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05466Du:
				sub_5466D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054692u:
				sub_54692(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0546AEu:
				sub_546AE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0546D3u:
				sub_546D3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05472Bu:
				sub_5472B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054750u:
				sub_54750(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05479Eu:
				sub_5479E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0547CBu:
				sub_547CB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054840u:
				sub_54840(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054857u:
				sub_54857(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054883u:
				sub_54883(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0548B0u:
				sub_548B0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0548DDu:
				sub_548DD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05491Au:
				sub_5491A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05493Au:
				sub_5493A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0549C3u:
				sub_549C3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0549E1u:
				sub_549E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054A21u:
				sub_54A21(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054A76u:
				sub_54A76(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054A97u:
				sub_54A97(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054ABFu:
				sub_54ABF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054AEEu:
				sub_54AEE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054B66u:
				sub_54B66(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054B88u:
				sub_54B88(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054B90u:
				sub_54B90(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054B9Du:
				sub_54B9D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054BE0u:
				sub_54BE0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054C0Eu:
				sub_54C0E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054C55u:
				sub_54C55(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054C80u:
				sub_54C80(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054CA0u:
				sub_54CA0(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x054CA8u:
				sub_54CA8(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x054CB0u:
				sub_54CB0(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x054D21u:
				sub_54D21(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x054D2Fu:
				sub_54D2F(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x054D34u:
				sub_54D34(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x054D63u:
				sub_54D63(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054D64u:
				sub_54D64(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054E8Du:
				sub_54E8D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054F4Fu:
				sub_54F4F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054FA5u:
				sub_54FA5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x054FEEu:
				sub_54FEE(&aw, &ds1);
				break;
			case 0x054FFDu:
				sub_54FFD(&aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x055068u:
				sub_55068(&aw, &ds1);
				break;
			case 0x0550CEu:
				sub_550CE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x055148u:
				sub_55148(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x055192u:
				sub_55192(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0551D9u:
				sub_551D9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05520Cu:
				sub_5520C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x055243u:
				sub_55243(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05525Bu:
				sub_5525B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x055285u:
				sub_55285(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x057375u:
				sub_57375(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0573A0u:
				sub_573A0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05749Du:
				sub_5749D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0574E4u:
				sub_574E4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05752Bu:
				sub_5752B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x057572u:
				sub_57572(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0575BCu:
				sub_575BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05827Du:
				sub_5827D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0582A8u:
				sub_582A8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0582BBu:
				sub_582BB(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x0584F1u:
				sub_584F1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0584F6u:
				sub_584F6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05851Bu:
				sub_5851B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058556u:
				sub_58556(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058575u:
				sub_58575(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0585B8u:
				sub_585B8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058697u:
				sub_58697(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0586DAu:
				sub_586DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x058723u:
				sub_58723(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058736u:
				sub_58736(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058CA9u:
				sub_58CA9(&aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x058D16u:
				sub_58D16(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058D77u:
				sub_58D77(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058DC9u:
				sub_58DC9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058E20u:
				sub_58E20(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058E47u:
				sub_58E47(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058EC4u:
				sub_58EC4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058EE1u:
				sub_58EE1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058F1Eu:
				sub_58F1E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058FA0u:
				sub_58FA0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x058FC7u:
				sub_58FC7(&aw, &cw, &bw_2, &ds1);
				break;
			case 0x058FDEu:
				sub_58FDE(&aw, &cw, &bw_2, &ds1);
				break;
			case 0x058FF6u:
				sub_58FF6(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x059146u:
				sub_59146(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x0591A3u:
				sub_591A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05921Cu:
				sub_5921C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05924Au:
				sub_5924A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05926Bu:
				sub_5926B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059287u:
				sub_59287(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0592AFu:
				sub_592AF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0592C6u:
				sub_592C6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05931Cu:
				sub_5931C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05937Bu:
				sub_5937B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059393u:
				sub_59393(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059455u:
				sub_59455(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05947Cu:
				sub_5947C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059493u:
				sub_59493(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0594E9u:
				sub_594E9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059531u:
				sub_59531(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05954Eu:
				sub_5954E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059575u:
				sub_59575(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059598u:
				sub_59598(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0595BDu:
				sub_595BD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0595DAu:
				sub_595DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059629u:
				sub_59629(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05964Eu:
				sub_5964E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05966Fu:
				sub_5966F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059686u:
				sub_59686(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05969Du:
				sub_5969D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0596DAu:
				sub_596DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05971Au:
				sub_5971A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059745u:
				sub_59745(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059922u:
				sub_59922(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x059942u:
				sub_59942(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x05995Fu:
				sub_5995F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059996u:
				sub_59996(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05999Cu:
				sub_5999C(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0599F4u:
				sub_599F4(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x059A25u:
				sub_59A25();
				break;
			case 0x059A45u:
				sub_59A45();
				break;
			case 0x059A5Fu:
				sub_59A5F();
				break;
			case 0x059A8Eu:
				sub_59A8E(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x059B4Cu:
				sub_59B4C(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x059B5Bu:
				sub_59B5B(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x059B98u:
				sub_59B98(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x059BDDu:
				sub_59BDD(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x059BEDu:
				sub_59BED(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x059C19u:
				sub_59C19(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x059C95u:
				sub_59C95(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059CF2u:
				sub_59CF2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x059D03u:
				sub_59D03(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x059D37u:
				sub_59D37(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x059D4Bu:
				sub_59D4B(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x059DA2u:
				sub_59DA2(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x059E84u:
				sub_59E84();
				break;
			case 0x059E97u:
				sub_59E97(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x059F04u:
				sub_59F04(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x059F18u:
				sub_59F18(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x059F73u:
				sub_59F73(&aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x059F87u:
				sub_59F87(&aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x059FC6u:
				sub_59FC6();
				break;
			case 0x059FD9u:
				sub_59FD9(ds1);
				break;
			case 0x059FE0u:
				sub_59FE0(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x05A04Bu:
				sub_5A04B(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x05A08Du:
				sub_5A08D(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x05A09Au:
				sub_5A09A(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x05A0BCu:
				sub_5A0BC(&aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x05A15Fu:
				sub_5A15F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05A1A0u:
				sub_5A1A0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05A264u:
				sub_5A264(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x05A283u:
				sub_5A283(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x05A366u:
				sub_5A366(direction, &aw, &cw, &bp, &ix, &ds1);
				break;
			case 0x05A378u:
				sub_5A378(direction, &aw, &cw, &bp, &ix, &ds1);
				break;
			case 0x05A715u:
				sub_5A715(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05A7BCu:
				sub_5A7BC(&aw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x05A81Eu:
				sub_5A81E();
				break;
			case 0x05A837u:
				sub_5A837(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05A83Du:
				sub_5A83D(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x05A879u:
				sub_5A879(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x05A896u:
				sub_5A896(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x05A8CFu:
				sub_5A8CF(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05A930u:
				sub_5A930(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05A9BAu:
				sub_5A9BA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05A9F7u:
				sub_5A9F7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05AA4Du:
				sub_5AA4D(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05AA85u:
				sub_5AA85(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x05AA99u:
				sub_5AA99(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05AAE0u:
				sub_5AAE0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05AAF9u:
				sub_5AAF9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05AB7Cu:
				sub_5AB7C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05ABD2u:
				sub_5ABD2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05AC33u:
				sub_5AC33(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05AC96u:
				sub_5AC96(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B0F5u:
				sub_5B0F5(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05B189u:
				sub_5B189(&aw, &dw, &bw_2, &bp);
				break;
			case 0x05B1E3u:
				sub_5B1E3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B1F9u:
				sub_5B1F9();
				break;
			case 0x05B22Au:
				sub_5B22A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B237u:
				sub_5B237();
				break;
			case 0x05B238u:
				sub_5B238(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x05B26Eu:
				sub_5B26E(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x05B28Bu:
				sub_5B28B(&aw, &cw, &dw, &bw_2, &bp, &ix);
				break;
			case 0x05B2C4u:
				sub_5B2C4(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05B325u:
				sub_5B325(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05B3ADu:
				sub_5B3AD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05B3E7u:
				sub_5B3E7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05B43Du:
				sub_5B43D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05B459u:
				sub_5B459(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x05B49Cu:
				sub_5B49C(direction, &aw, &cw, &dw, &bw_2, &bp, &ix, &ds1);
				break;
			case 0x05B4B3u:
				sub_5B4B3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B555u:
				sub_5B555(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B59Cu:
				sub_5B59C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B5BEu:
				sub_5B5BE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B627u:
				sub_5B627(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B63Eu:
				sub_5B63E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B673u:
				sub_5B673(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B6A1u:
				sub_5B6A1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B6DAu:
				sub_5B6DA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B6F1u:
				sub_5B6F1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B70Au:
				sub_5B70A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B759u:
				sub_5B759(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B765u:
				sub_5B765(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B798u:
				sub_5B798(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B7ABu:
				sub_5B7AB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B7CEu:
				sub_5B7CE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B800u:
				sub_5B800(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B817u:
				sub_5B817(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B837u:
				sub_5B837(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B85Fu:
				sub_5B85F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B871u:
				sub_5B871(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B89Eu:
				sub_5B89E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B8B1u:
				sub_5B8B1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B8EEu:
				sub_5B8EE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B939u:
				sub_5B939(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B952u:
				sub_5B952(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B964u:
				sub_5B964(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05B9A3u:
				sub_5B9A3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05CE6Du:
				sub_5CE6D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05CE84u:
				sub_5CE84(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05CEB4u:
				sub_5CEB4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05CEC7u:
				sub_5CEC7(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x05CED9u:
				sub_5CED9(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x05CF3Eu:
				sub_5CF3E(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x05CF98u:
				sub_5CF98(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x05CFBDu:
				sub_5CFBD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060208u:
				sub_60208(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06024Fu:
				sub_6024F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060262u:
				sub_60262(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060299u:
				sub_60299(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0602F0u:
				sub_602F0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06030Du:
				sub_6030D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06032Au:
				sub_6032A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0603BAu:
				sub_603BA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0603E6u:
				sub_603E6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06040Fu:
				sub_6040F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06042Fu:
				sub_6042F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060463u:
				sub_60463(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060487u:
				sub_60487(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0604B2u:
				sub_604B2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0604CFu:
				sub_604CF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0604ECu:
				sub_604EC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060509u:
				sub_60509(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060532u:
				sub_60532(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06055Au:
				sub_6055A(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x06055Fu:
				sub_6055F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0606E5u:
				sub_606E5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x060739u:
				sub_60739(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060764u:
				sub_60764(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06077Bu:
				sub_6077B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0607B3u:
				sub_607B3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0607C5u:
				sub_607C5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06088Au:
				sub_6088A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0608BFu:
				sub_608BF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060BCFu:
				sub_60BCF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x060BECu:
				sub_60BEC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x060C39u:
				sub_60C39(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060C55u:
				sub_60C55(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060C74u:
				sub_60C74(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060C90u:
				sub_60C90(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060CAFu:
				sub_60CAF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060CC8u:
				sub_60CC8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060D2Fu:
				sub_60D2F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060D47u:
				sub_60D47(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060D6Du:
				sub_60D6D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060D90u:
				sub_60D90(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060DE6u:
				sub_60DE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060DFDu:
				sub_60DFD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060E3Du:
				sub_60E3D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060E66u:
				sub_60E66(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060E7Fu:
				sub_60E7F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060F11u:
				sub_60F11(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060FA8u:
				sub_60FA8(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x060FD5u:
				sub_60FD5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061010u:
				sub_61010(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061032u:
				sub_61032(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061051u:
				sub_61051(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061071u:
				sub_61071(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061091u:
				sub_61091(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0610E6u:
				sub_610E6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0610EEu:
				sub_610EE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0610F6u:
				sub_610F6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06112Eu:
				sub_6112E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061179u:
				sub_61179(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0611A2u:
				sub_611A2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0611E4u:
				sub_611E4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061250u:
				sub_61250(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061267u:
				sub_61267(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0612B0u:
				sub_612B0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0612D6u:
				sub_612D6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061326u:
				sub_61326(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06133Du:
				sub_6133D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061381u:
				sub_61381(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0613AEu:
				sub_613AE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0614FAu:
				sub_614FA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06150Bu:
				sub_6150B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061530u:
				sub_61530(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061547u:
				sub_61547(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061564u:
				sub_61564(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061588u:
				sub_61588(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0615AAu:
				sub_615AA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061998u:
				sub_61998(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06199Eu:
				sub_6199E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0619AAu:
				sub_619AA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061A72u:
				sub_61A72(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061ABDu:
				sub_61ABD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061B82u:
				sub_61B82(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x061B92u:
				sub_61B92(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x061BA2u:
				sub_61BA2(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x061BFAu:
				sub_61BFA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061C3Eu:
				sub_61C3E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061C79u:
				sub_61C79(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061CC7u:
				sub_61CC7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061CE4u:
				sub_61CE4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061D0Du:
				sub_61D0D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061D28u:
				sub_61D28(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061DACu:
				sub_61DAC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061DDAu:
				sub_61DDA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061E1Du:
				sub_61E1D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061E5Au:
				sub_61E5A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061EC3u:
				sub_61EC3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061EE0u:
				sub_61EE0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061F0Du:
				sub_61F0D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061F5Cu:
				sub_61F5C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061F74u:
				sub_61F74(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x061FD7u:
				sub_61FD7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06200Bu:
				sub_6200B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062036u:
				sub_62036(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062096u:
				sub_62096(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x062393u:
				sub_62393(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x0623FFu:
				sub_623FF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06243Au:
				sub_6243A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0624E9u:
				sub_624E9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062516u:
				sub_62516(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062590u:
				sub_62590(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0625C7u:
				sub_625C7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062603u:
				sub_62603(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06262Du:
				sub_6262D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062673u:
				sub_62673(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062676u:
				sub_62676(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062693u:
				sub_62693(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062712u:
				sub_62712(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06271Au:
				sub_6271A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062722u:
				sub_62722(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062766u:
				sub_62766(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0627B5u:
				sub_627B5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0627D1u:
				sub_627D1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0628CAu:
				sub_628CA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy);
				break;
			case 0x0628FEu:
				sub_628FE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0629E4u:
				sub_629E4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062A30u:
				sub_62A30(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062A54u:
				sub_62A54(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062AB0u:
				sub_62AB0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062AC7u:
				sub_62AC7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062AFAu:
				sub_62AFA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062B07u:
				sub_62B07(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062B2Cu:
				sub_62B2C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062B70u:
				sub_62B70(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x062E26u:
				sub_62E26(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x062EA4u:
				sub_62EA4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062ED0u:
				sub_62ED0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062F15u:
				sub_62F15(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062F84u:
				sub_62F84(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x062FC1u:
				sub_62FC1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063029u:
				sub_63029(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063046u:
				sub_63046(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06309Cu:
				sub_6309C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0630B3u:
				sub_630B3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0630CAu:
				sub_630CA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063128u:
				sub_63128(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063150u:
				sub_63150(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06319Eu:
				sub_6319E(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0631CAu:
				sub_631CA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06323Du:
				sub_6323D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063245u:
				sub_63245(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063266u:
				sub_63266(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063282u:
				sub_63282(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0632EEu:
				sub_632EE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063332u:
				sub_63332(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063D1Du:
				sub_63D1D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063D58u:
				sub_63D58(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063D65u:
				sub_63D65(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063DA0u:
				sub_63DA0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x063E2Bu:
				sub_63E2B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064181u:
				sub_64181(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0641C4u:
				sub_641C4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0641E1u:
				sub_641E1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064223u:
				sub_64223(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06423Fu:
				sub_6423F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064266u:
				sub_64266(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0642BBu:
				sub_642BB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064355u:
				sub_64355(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0643A5u:
				sub_643A5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0643D7u:
				sub_643D7(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064421u:
				sub_64421(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064459u:
				sub_64459(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0644A0u:
				sub_644A0(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064526u:
				sub_64526(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064565u:
				sub_64565(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0645A4u:
				sub_645A4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06461Bu:
				sub_6461B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06463Au:
				sub_6463A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0646D4u:
				sub_646D4(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0646E2u:
				sub_646E2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064775u:
				sub_64775(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0647C2u:
				sub_647C2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064805u:
				sub_64805(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064825u:
				sub_64825(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064886u:
				sub_64886(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064897u:
				sub_64897(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06491Cu:
				sub_6491C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06493Fu:
				sub_6493F(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06496Bu:
				sub_6496B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0649C6u:
				sub_649C6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064A06u:
				sub_64A06(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064A09u:
				sub_64A09(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064A53u:
				sub_64A53(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064AAAu:
				sub_64AAA(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064B2Bu:
				sub_64B2B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064B6Cu:
				sub_64B6C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064B74u:
				sub_64B74(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064BE6u:
				sub_64BE6(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064C1Au:
				sub_64C1A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064C6Bu:
				sub_64C6B(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064C7Du:
				sub_64C7D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064CACu:
				sub_64CAC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064CB9u:
				sub_64CB9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064D55u:
				sub_64D55(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064DB2u:
				sub_64DB2(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064DD5u:
				sub_64DD5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064E05u:
				sub_64E05(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064E81u:
				sub_64E81(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064ECFu:
				sub_64ECF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064F0Au:
				sub_64F0A(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x064F10u:
				sub_64F10(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064F3Au:
				sub_64F3A(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064F50u:
				sub_64F50(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064F6Cu:
				sub_64F6C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x064FABu:
				sub_64FAB(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06505Au:
				sub_6505A(direction, &aw, &cw, &bw_2, &bp, &ix, &iy, &ds1);
				break;
			case 0x065090u:
				sub_65090(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0650B5u:
				sub_650B5(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065CBDu:
				sub_65CBD(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065D39u:
				sub_65D39(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065D57u:
				sub_65D57(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065DA3u:
				sub_65DA3(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065DCFu:
				sub_65DCF(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065E44u:
				sub_65E44(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065E9Du:
				sub_65E9D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065EECu:
				sub_65EEC(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065F38u:
				sub_65F38(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065F8Du:
				sub_65F8D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x065FD9u:
				sub_65FD9(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x066025u:
				sub_66025(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x066070u:
				sub_66070(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0660D1u:
				sub_660D1(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x066107u:
				sub_66107(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x066150u:
				sub_66150(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06620Du:
				sub_6620D(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x066262u:
				sub_66262(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x0662BEu:
				sub_662BE(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x066300u:
				sub_66300(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x06631Cu:
				sub_6631C(&aw, &cw, &dw, &bw_2, &bp, &ix, &iy, &ds1, &direction);
				break;
			case 0x066350u:
				sub_66350(direction, &aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x066376u:
				sub_66376(direction, &aw, &bp, &ix, &ds1);
				break;
			case 0x066396u:
				sub_66396(direction, &aw, &cw, &dw, &bp, &ix, &iy, &ds1);
				break;
			case 0x0663BCu:
				sub_663BC(direction, &aw, &bp, &ix, &ds1);
				break;
			default:
				v33_invalid_jump(jump_target);
			}
			v33_block(0x029BB);
			dw = stack_4 - v33_read16(((ds0 << 4) + 2u) & 0xFFFFFu);
			if ((uint16_t)((stack - v33_read16(ds0 << 4)) | dw) == 0u)
			{
				v33_block(0x029D2);
				v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) & ~8u);
			}
			else
			{
				v33_block(0x029C9);
				v33_write16(((ds0 << 4) + 0xCu) & 0xFFFFFu, v33_read16(((ds0 << 4) + 0xCu) & 0xFFFFFu) | 8u);
			}
		}
		v33_block(0x029D8);
		v33_write16(((ds0 << 4) + 0x56u) & 0xFFFFFu, 0u);
		ds0 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
	}
}

void sub_00478(void)
{
	uint16_t aw = 0, bw = 0;

	v33_block(0x00478);
	aw = ~port_in16(4u);
	unk_E079A = aw;
	unk_E079E = aw;
	unk_E079C = ~port_in16(2u);
	bw = (unk_E079A & 3u) * 2u;
	aw = v33_read16((uint16_t)(bw + 0x470u));
	v33_cycles((bw + 0x470u) & 1u ? 7u : 5u);
	AS16(unk_E07AC) = aw;
	bw = unk_E079A & 0xCu;
	unk_E07AE = ((uint32_t)bw << 14) | (bw >> 2);
}

void error_screen(void)
{
	v33_runtime_function(0x004B2);
}

void sub_00500(void)
{
	v33_block(0x00500);
	unk_E0000 = 1u;
}

void sub_00507(uint8_t aw)
{
	v33_block(0x00507);
	unk_E0008 = aw;
}

void sub_0050C(uint8_t aw)
{
	v33_block(0x0050C);
	unk_E0009 = aw;
}

void sub_00511(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x00511);
	ds1 = 0xF900u;
	t1 = unk_E07A8 | 0x8080u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	aw = t1;
	unk_E07A8 = aw;
	v33_write16(0xF9800u, aw);
	*p_aw = aw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_00526(void)
{
	v33_block(0x00526);
	AS8(unk_E0006) = 1u;
}

void sub_0052D(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x0052D);
	aw = unk_E07A4;
	dw = unk_E07A6;
	aw = aw & ~0x3Fu;
	aw = (aw & 0xFFu) | (((aw >> 8) & 0xC0u) << 8);
	dw = dw & ~0x3Fu;
	t1 = (dw & 0xFFu) | (((dw >> 8) & 0xC0u) << 8) | aw;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	dw = t1;
	if (t1 != 0u)
	{
		v33_block(0x00545);
		unk_E0000 = 0u;
	}
	v33_block(0x0054B);
	*p_aw = aw;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0054C(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0054C);
	unk_E07B4 = 0u;
	unk_E07B6 = 0u;
	unk_E07B8 = 0u;
	sub_3DFCD();
	v33_block(0x0055F);
	AS8(unk_E0006) = 0u;
	unk_E0005 = 0u;
	unk_E0008 = 0u;
	unk_E0009 = 0u;
	unk_E0002 = 0u;
	unk_E0003 = 0u;
	unk_E0004 = 0u;
	unk_E0000 = 1u;
	unk_E000A = 0x887u;
	unk_E000C = 0x880u;
	v33_interrupts(1u);
	v33_write16(ds0 << 4, 0x5A4u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_005A4(direction, p_aw, p_cw, p_dw, p_bw, p_bp, p_ix, p_iy, p_ds1);
}

void sub_005A4(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ix = 0, iy = 0;

	for (;;)
	{
		v33_block(0x005A4);
		zero = unk_E0000 == 0u;
		if (zero ^ 1u)
			continue;
		v33_block(0x005AC);
		unk_E0000 = 1u;
		sub_01C09(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x005B7);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x005B9);
			aw = 0xFF23u;
			sub_01653(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		}
		v33_block(0x005C1);
		aw_2 = unk_E0008;
		if ((aw_2 & aw_2) == 0u)
			break;
		v33_block(0x005C9);
		unk_E0008 = aw_2 - 1u;
	}
	v33_block(0x005D1);
	aw_2 = unk_E0009;
	if ((aw_2 & aw_2) != 0u)
	{
		v33_block(0x005D9);
		unk_E0009 = aw_2 - 1u;
		unk_E0008++;
	}
	v33_block(0x005E4);
	if ((uint8_t)unk_E0006 != 0u)
	{
		do
		{
			v33_block(0x005EC);
			zero = unk_E0004 == 0u;
		} while (zero ^ 1u);
		v33_block(0x005F4);
		AS8(unk_E0006) = 0u;
		aw = unk_E07A8 & 0x7F7Fu;
		unk_E07A8 = aw;
		v33_write16(0xF9800u, aw);
	}
	v33_block(0x0060E);
	unk_E07A8 &= 0xEFCFu;
	aw = unk_E07B6;
	unk_E07B6 = 0u;
	unk_E07B4 = aw;
	zero = (aw & aw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0062C);
		unk_E07B2 = 0u;
	}
	else
	{
		v33_block(0x00624);
		unk_E07B2++;
	}
	v33_block(0x00633);
	sub_0506C(&aw, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00638);
	unk_E07B8 = aw;
	sub_3E006(&ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00641);
	sub_3EB55(&ignored16, &cw, &dw, &bp, &ix, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00646);
	unk_E07AA++;
	sub_02B08(&ignored16, &cw, &dw, &bw, &bp, &ix, &ignored16_5, &ignored16_4, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00650);
	sub_029E4(&ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00655);
	*p_aw = aw;
	*p_cw = cw;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0237E(direction, p_aw, p_cw, p_iy, p_ds1);
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
}

void sub_0065A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, iy = 0;

	v33_block(0x0065A);
	unk_E0003 = 1u;
	do
	{
		v33_block(0x00660);
		zero = unk_E0002 == 0u;
	} while (zero ^ 1u);
	v33_block(0x00668);
	sub_01F1A(direction, &ignored16, &ignored16_2, &dw, &ignored16_3, &ix, &ignored16_4, &ignored16_5, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0066D);
	sub_02418(direction, &ignored16, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00672);
	unk_E07EA = unk_E07BE;
	unk_E07EC = unk_E07C0;
	unk_E0826 = unk_E07FA;
	unk_E0828 = unk_E07FC;
	unk_E0862 = unk_E0836;
	unk_E0864 = unk_E0838;
	unk_E089E = unk_E0872;
	aw = unk_E0874;
	unk_E08A0 = aw;
	unk_E0004 = 1u;
	unk_E0003 = 0u;
	if ((unk_E07B0 & 1u) != 0u)
	{
		v33_block(0x006C7);
		if ((unk_E07A4 & 0x20u) != 0u)
		{
			v33_block(0x006D0);
			unk_E0000 = 0u;
		}
	}
	v33_block(0x006D6);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_iy = iy;
	*p_ds1 = ds1;
}

void irq_vblank(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0, direction = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ignored16_4 = 0, ignored16_5 = 0, ignored16_6 = 0, ix = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x006E4);
	v33_interrupts(1u);
	saved_ds0 = ds0;
	zero = unk_E0004 == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x006F9);
		unk_E0004 = 0u;
		unk_E0002 = 1u;
		unk_E0001 = 1u;
		ds0 = 0xF900u;
		v33_write16(0xF9800u, unk_E07A8);
		v33_cycles(0u ? 5u : 3u);
		v33_write16(ds0 << 4, 0u);
		v33_cycles(0u ? 5u : 3u);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		v33_cycles(0u ? 5u : 3u);
		v33_write16(((ds0 << 4) + 4u) & 0xFFFFFu, 0u);
		v33_cycles(0u ? 5u : 3u);
		v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, 0u);
		v33_cycles(0u ? 5u : 3u);
		unk_E07F0 = unk_E07EA;
		unk_E07F2 = unk_E07EC;
		unk_E082C = unk_E0826;
		unk_E082E = unk_E0828;
		unk_E0868 = unk_E0862;
		unk_E086A = unk_E0864;
		unk_E08A4 = unk_E089E;
		unk_E08A6 = unk_E08A0;
	}
	else
		v33_block(0x006F6);
	v33_block(0x00768);
	unk_E07B0 &= ~0x200u;
	ix = 0x6D8u;
	carry = (unk_E07A2 & 4u) == 0u;
	aw = 0u - carry;
	carry = (unk_E079E & 0x100u) == 0u;
	if ((uint16_t)(aw ^ (0u - carry)) != 0u)
	{
		v33_block(0x00790);
		ix = 0x6DEu;
		unk_E07B0 |= 0x200u;
	}
	v33_block(0x0079A);
	ds0 = 0u;
	aw = v33_read16(ix);
	ix += direction ? 0xFFFEu : 2u;
	v33_cycles(ix & 1u ? 5u : 3u);
	unk_E0794 = aw;
	aw = v33_read16(((ds0 << 4) + ix) & 0xFFFFFu);
	ix += direction ? 0xFFFEu : 2u;
	v33_cycles(ix & 1u ? 5u : 3u);
	unk_E0796 = aw;
	aw = v33_read16(((ds0 << 4) + ix) & 0xFFFFFu);
	v33_cycles((ix + (direction ? 0xFFFEu : 2u)) & 1u ? 5u : 3u);
	unk_E0798 = aw;
	switch (unk_E000A)
	{
	case 0x000887u:
		v33_block(0x00887);
		port_out8(0x98u, (uint8_t)unk_E07BC);
		port_out16(0x84u, (uint16_t)(unk_E07F0 + unk_E0794));
		port_out16(0x80u, unk_E07F2);
		port_out8(0x9Au, unk_E07F8);
		port_out16(0x8Cu, (uint16_t)(unk_E082C + unk_E0796));
		port_out16(0x88u, unk_E082E);
		port_out8(0x9Cu, (uint8_t)unk_E0834);
		port_out16(0x94u, (uint16_t)(unk_E0868 + unk_E0798));
		port_out16(0x90u, unk_E086A);
		port_out16(0x9Eu, 0u);
		unk_E000C = 0x880u;
		break;
	case 0x00092Du:
		v33_block(0x0092D);
		if ((unk_E07B0 & 0x200u) == 0u)
		{
			v33_block(0x00950);
			port_out8(0x98u, (uint8_t)unk_E07BC);
			port_out16(0x84u, (uint16_t)(unk_E07F0 + unk_E0794));
			port_out16(0x80u, unk_E07F2);
		}
		else
		{
			v33_block(0x00936);
			port_out8(0x98u, unk_E07F8);
			port_out16(0x84u, (uint16_t)(unk_E082C + unk_E0794));
			port_out16(0x80u, unk_E082E);
		}
		v33_block(0x00967);
		port_out8(0x9Au, unk_E0870);
		port_out16(0x8Cu, (uint16_t)(unk_E08A4 + unk_E0796));
		port_out16(0x88u, unk_E08A6);
		port_out8(0x9Cu, (uint8_t)unk_E0834);
		port_out16(0x94u, (uint16_t)(unk_E0868 + unk_E0798));
		port_out16(0x90u, unk_E086A);
		aw = 0xABu;
		if ((unk_E07B0 & 0x200u) != 0u)
		{
			v33_block(0x009A7);
			aw++;
		}
		v33_block(0x009A8);
		port_out16(0x9Eu, aw);
		unk_E000C = 0x9B4u;
		break;
	case 0x0009F0u:
		v33_block(0x009F0);
		port_out8(0x98u, (uint8_t)unk_E07BC);
		port_out16(0x84u, (uint16_t)(unk_E07F0 + unk_E0794));
		port_out16(0x80u, unk_E07F2);
		port_out8(0x9Cu, (uint8_t)unk_E0834);
		port_out16(0x94u, (uint16_t)(unk_E0868 + unk_E0798));
		port_out16(0x90u, unk_E086A);
		aw = 0u;
		if ((unk_E07B0 & 0x200u) == 0u)
		{
			v33_block(0x00A38);
			aw += 0x88u;
			dw = 1u;
		}
		else
		{
			v33_block(0x00A2D);
			aw = ~aw + 0x178u;
			dw = 0xFFFFu;
		}
		v33_block(0x00A3E);
		port_out16(0x9Eu, aw);
		unk_E000E = aw;
		unk_E0010 = dw;
		bw = 0x12u;
		if ((unk_E07AA & 1u) != 0u)
		{
			v33_block(0x00A55);
			bw = 0x3D2u;
		}
		v33_block(0x00A58);
		if ((unk_E07B0 & 0x200u) != 0u)
		{
			v33_block(0x00A64);
			bw += 0x3BCu;
		}
		v33_block(0x00A68);
		unk_E0792 = bw;
		bp = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		port_out8(0x9Au, v33_read8((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu));
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x36u)) & 0xFFFFFu);
		v33_cycles((bp + 0x36u) & 1u ? 7u : 5u);
		port_out16(0x8Cu, (uint16_t)(aw + unk_E0796));
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x38u)) & 0xFFFFFu);
		v33_cycles((bp + 0x38u) & 1u ? 7u : 5u);
		port_out16(0x88u, aw);
		unk_E000C = 0xA8Eu;
		break;
	case 0x000ACFu:
		v33_block(0x00ACF);
		port_out8(0x9Au, unk_E07F8);
		port_out16(0x8Cu, (uint16_t)(unk_E082C + unk_E0796));
		port_out16(0x88u, unk_E082E);
		port_out8(0x9Cu, (uint8_t)unk_E0834);
		port_out16(0x94u, (uint16_t)(unk_E0868 + unk_E0798));
		port_out16(0x90u, unk_E086A);
		aw = 0u;
		if ((unk_E07B0 & 0x200u) == 0u)
		{
			v33_block(0x00B17);
			aw += 0x88u;
			dw = 1u;
		}
		else
		{
			v33_block(0x00B0C);
			aw = ~aw + 0x178u;
			dw = 0xFFFFu;
		}
		v33_block(0x00B1D);
		port_out16(0x9Eu, aw);
		unk_E000E = aw;
		unk_E0010 = dw;
		bw = 0x12u;
		if ((unk_E07AA & 1u) != 0u)
		{
			v33_block(0x00B34);
			bw = 0x3D2u;
		}
		v33_block(0x00B37);
		if ((unk_E07B0 & 0x200u) != 0u)
		{
			v33_block(0x00B43);
			bw += 0x3BCu;
		}
		v33_block(0x00B47);
		unk_E0792 = bw;
		bp = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		port_out8(0x98u, v33_read8((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu));
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x36u)) & 0xFFFFFu);
		v33_cycles((bp + 0x36u) & 1u ? 7u : 5u);
		port_out16(0x84u, (uint16_t)(aw + unk_E0794));
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x38u)) & 0xFFFFFu);
		v33_cycles((bp + 0x38u) & 1u ? 7u : 5u);
		port_out16(0x80u, aw);
		unk_E000C = 0xB6Du;
		break;
	case 0x000BAEu:
		v33_block(0x00BAE);
		if ((unk_E07B0 & 0x200u) == 0u)
		{
			v33_block(0x00BD1);
			port_out8(0x9Cu, unk_E0870);
			port_out16(0x94u, (uint16_t)(unk_E08A4 + unk_E0798));
			port_out16(0x90u, unk_E08A6);
		}
		else
		{
			v33_block(0x00BB7);
			port_out8(0x9Cu, (uint8_t)unk_E0834);
			port_out16(0x94u, (uint16_t)(unk_E0868 + unk_E0798));
			port_out16(0x90u, unk_E086A);
		}
		v33_block(0x00BE8);
		port_out8(0x9Au, unk_E07F8);
		port_out16(0x8Cu, (uint16_t)(unk_E082C + unk_E0796));
		port_out16(0x88u, unk_E082E);
		port_out8(0x98u, (uint8_t)unk_E07BC);
		port_out16(0x84u, (uint16_t)(unk_E07F0 + unk_E0794));
		port_out16(0x80u, unk_E07F2);
		aw = 0x118u;
		if ((unk_E07B0 & 0x200u) != 0u)
		{
			v33_block(0x00C28);
			aw++;
		}
		v33_block(0x00C29);
		port_out16(0x9Eu, aw);
		unk_E000C = 0xC35u;
		break;
	case 0x000C71u:
		v33_block(0x00C71);
		port_out8(0x9Au, unk_E07F8);
		port_out16(0x8Cu, (uint16_t)(unk_E082C + unk_E0796));
		port_out16(0x88u, unk_E082E);
		port_out8(0x9Cu, (uint8_t)unk_E0834);
		port_out16(0x94u, (uint16_t)(unk_E0868 + unk_E0798));
		port_out16(0x90u, unk_E086A);
		port_out8(0x98u, (uint8_t)unk_E07BC);
		aw = 0u;
		if ((unk_E07B0 & 0x200u) == 0u)
		{
			v33_block(0x00CBB);
			aw += 0x88u;
			dw = 1u;
		}
		else
		{
			v33_block(0x00CB0);
			aw = ~aw + 0x178u;
			dw = 0xFFFFu;
		}
		v33_block(0x00CC1);
		port_out16(0x9Eu, aw);
		unk_E000E = aw;
		unk_E0010 = dw;
		bw = 0x12u;
		if ((unk_E07AA & 1u) != 0u)
		{
			v33_block(0x00CD8);
			bw = 0x3D2u;
		}
		v33_block(0x00CDB);
		if ((unk_E07B0 & 0x200u) != 0u)
		{
			v33_block(0x00CE7);
			bw += 0x3BCu;
		}
		v33_block(0x00CEB);
		unk_E0792 = bw;
		aw = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		port_out16(0x84u, (uint16_t)(aw + unk_E0794));
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		port_out16(0x80u, aw);
		unk_E000C = 0xD0Au;
		break;
	case 0x000D41u:
		v33_block(0x00D41);
		port_out8(0x98u, (uint8_t)unk_E07BC);
		port_out16(0x84u, (uint16_t)(unk_E07F0 + unk_E0794));
		port_out16(0x80u, unk_E07F2);
		port_out8(0x9Cu, (uint8_t)unk_E0834);
		port_out16(0x94u, (uint16_t)(unk_E0868 + unk_E0798));
		port_out16(0x90u, unk_E086A);
		port_out8(0x9Au, unk_E07F8);
		aw = 0u;
		if ((unk_E07B0 & 0x200u) == 0u)
		{
			v33_block(0x00D8B);
			aw += 0x88u;
			dw = 1u;
		}
		else
		{
			v33_block(0x00D80);
			aw = ~aw + 0x178u;
			dw = 0xFFFFu;
		}
		v33_block(0x00D91);
		port_out16(0x9Eu, aw);
		unk_E000E = aw;
		unk_E0010 = dw;
		bw = 0x12u;
		if ((unk_E07AA & 1u) != 0u)
		{
			v33_block(0x00DA8);
			bw = 0x3D2u;
		}
		v33_block(0x00DAB);
		if ((unk_E07B0 & 0x200u) != 0u)
		{
			v33_block(0x00DB7);
			bw += 0x3BCu;
		}
		v33_block(0x00DBB);
		unk_E0792 = bw;
		aw = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		port_out16(0x8Cu, (uint16_t)(aw + unk_E0796));
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		port_out16(0x88u, aw);
		unk_E000C = 0xDDAu;
		break;
	default:
		v33_invalid_jump(unk_E000A);
	}
	v33_block(0x007B2);
	if ((unk_E07B0 & 1u) == 0u)
	{
		v33_block(0x007DE);
		unk_E0000 = 0u;
	}
	else
	{
		v33_block(0x007BB);
		aw_2 = (uint8_t)unk_E07A0;
		zero = unk_E0005 == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x007D4);
			if ((aw_2 & 1u) != 0u)
			{
				v33_block(0x007D8);
				unk_E0005 = 0u;
				v33_block(0x007DE);
				unk_E0000 = 0u;
			}
		}
		else
		{
			v33_block(0x007C7);
			if ((aw_2 & 2u) == 0u)
			{
				v33_block(0x007DE);
				unk_E0000 = 0u;
			}
			else
			{
				v33_block(0x007CB);
				unk_E0005 = 1u;
			}
		}
	}
	v33_block(0x007E4);
	unk_E07A0 = ~port_in16(2u);
	unk_E079E = ~port_in16(4u);
	unk_E07A4 = ~port_in16(0u);
	unk_E07A6 = ~port_in16(6u);
	sub_01657(&ignored16, &ignored16_2, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x00809);
	sub_019FD(&ignored16, &ignored16_4, &ignored16_3, &ignored16_5, &ignored16_6, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0080E);
	port_out16(2u, unk_E07A2);
	port_out16(0x8Eu, 0u);
	port_out16(0x96u, 0u);
	if (unk_E0002 != 0u)
	{
		v33_block(0x00822);
		if (unk_E0003 != 0u)
		{
			do
			{
				v33_block(0x0082A);
				zero = unk_E0002 == 0u;
			} while (zero ^ 1u);
		}
	}
	v33_block(0x00832);
	ds0 = saved_ds0;
}

void irq_1(void)
{
	uint16_t saved_ds0 = 0;

	v33_block(0x0083C);
	v33_interrupts(1u);
	saved_ds0 = ds0;
	if (unk_E0001 == 0u)
	{
		v33_block(0x00876);
		unk_E0002 = 0u;
	}
	else
	{
		v33_block(0x00848);
		unk_E0001--;
		ds0 = 0xF900u;
		v33_write16(0xF9800u, unk_E07A8 | 0x10u);
		v33_cycles(0u ? 5u : 3u);
		v33_write16(ds0 << 4, 0xFF2Eu);
		v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
		v33_write16(((ds0 << 4) + 4u) & 0xFFFFFu, 0x100u);
		v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, 0u);
	}
	v33_block(0x0087C);
	ds0 = saved_ds0;
}

void irq_unused(void)
{
	v33_block(0x00880);
	v33_interrupts(1u);
}

void irq_raster(void)
{
	uint16_t aw = 0, bw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x00882);
	switch (unk_E000C)
	{
	case 0x000880u:
		irq_unused();
		return;
	case 0x0009B4u:
		v33_block(0x009B4);
		if ((unk_E07B0 & 0x200u) == 0u)
		{
			v33_block(0x009D7);
			port_out8(0x98u, unk_E07F8);
			port_out16(0x84u, (uint16_t)(unk_E082C + unk_E0794));
			port_out16(0x80u, unk_E082E);
			return;
		}
		v33_block(0x009BE);
		port_out8(0x98u, (uint8_t)unk_E07BC);
		port_out16(0x84u, (uint16_t)(unk_E07F0 + unk_E0794));
		port_out16(0x80u, unk_E07F2);
		return;
	case 0x000A8Eu:
		v33_block(0x00A8E);
		bw = unk_E0792 + ((uint32_t)unk_E0010 << 2);
		unk_E0792 = bw;
		t1 = bw;
		bw = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		port_out8(0x9Au, v33_read8((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu));
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x36u)) & 0xFFFFFu);
		v33_cycles((bw + 0x36u) & 1u ? 7u : 5u);
		port_out16(0x8Cu, (uint16_t)(aw + unk_E0796));
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x38u)) & 0xFFFFFu);
		v33_cycles((bw + 0x38u) & 1u ? 7u : 5u);
		port_out16(0x88u, aw);
		aw = unk_E000E + unk_E0010;
		unk_E000E = aw;
		port_out16(0x9Eu, aw);
		return;
	case 0x000B6Du:
		v33_block(0x00B6D);
		bw = unk_E0792 + ((uint32_t)unk_E0010 << 2);
		unk_E0792 = bw;
		t2 = bw;
		bw = v33_read16((0xE0000u + t2) & 0xFFFFFu);
		v33_cycles(t2 & 1u ? 7u : 5u);
		port_out8(0x98u, v33_read8((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu));
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x36u)) & 0xFFFFFu);
		v33_cycles((bw + 0x36u) & 1u ? 7u : 5u);
		port_out16(0x84u, (uint16_t)(aw + unk_E0794));
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x38u)) & 0xFFFFFu);
		v33_cycles((bw + 0x38u) & 1u ? 7u : 5u);
		port_out16(0x80u, aw);
		aw = unk_E000E + unk_E0010;
		unk_E000E = aw;
		port_out16(0x9Eu, aw);
		return;
	case 0x000C35u:
		v33_block(0x00C35);
		if ((unk_E07B0 & 0x200u) == 0u)
		{
			v33_block(0x00C58);
			port_out8(0x9Cu, (uint8_t)unk_E0834);
			port_out16(0x94u, (uint16_t)(unk_E0868 + unk_E0798));
			port_out16(0x90u, unk_E086A);
			return;
		}
		v33_block(0x00C3F);
		port_out8(0x9Cu, unk_E0870);
		port_out16(0x94u, (uint16_t)(unk_E08A4 + unk_E0798));
		port_out16(0x90u, unk_E08A6);
		return;
	case 0x000D0Au:
		v33_block(0x00D0A);
		bw = unk_E0792;
		aw = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		port_out16(0x84u, (uint16_t)(aw + unk_E0794));
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		port_out16(0x80u, aw);
		unk_E0792 = bw + ((uint32_t)unk_E0010 << 2);
		aw = unk_E000E + unk_E0010;
		unk_E000E = aw;
		port_out16(0x9Eu, aw);
		return;
	case 0x000DDAu:
		v33_block(0x00DDA);
		bw = unk_E0792 + ((uint32_t)unk_E0010 << 2);
		unk_E0792 = bw;
		aw = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		port_out16(0x8Cu, (uint16_t)(aw + unk_E0796));
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		port_out16(0x88u, aw);
		aw = unk_E000E + unk_E0010;
		unk_E000E = aw;
		port_out16(0x9Eu, aw);
		return;
	default:
		v33_invalid_jump(unk_E000C);
	}
}

void sub_00E11(void)
{
	v33_block(0x00E11);
	unk_E000A = 0x887u;
}

void sub_00E21(void)
{
	v33_block(0x00E21);
	unk_E000A = 0x92Du;
}

void sub_00E29(void)
{
	v33_block(0x00E29);
	unk_E000A = 0x9F0u;
}

void sub_00E31(void)
{
	v33_block(0x00E31);
	unk_E000A = 0xACFu;
}

void sub_00E39(void)
{
	v33_block(0x00E39);
	unk_E000A = 0xBAEu;
}

void sub_00E41(void)
{
	v33_block(0x00E41);
	unk_E000A = 0xC71u;
}

void sub_00E49(void)
{
	v33_block(0x00E49);
	unk_E000A = 0xD41u;
}

void sub_00E51(uint16_t aw, uint16_t cw, uint16_t bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;

	v33_block(0x00E51);
	t1 = bw - 0xF0u;
	overflow = (uint32_t)(int16_t)bw - (int16_t)0xF0u != (uint32_t)(int16_t)(bw - 0xF0u);
	aux_carry = ((bw ^ 0xF0u ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = bw < 0xF0u;
	if (carry == 0u)
	{
		v33_block(0x00E57);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x00E58);
	bw = (uint32_t)bw << 2;
	zero = (unk_E07AA & 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x00E6C);
		overflow = (uint32_t)(int16_t)bw + (int16_t)0x3D2u != (uint32_t)(int16_t)(bw + 0x3D2u);
		aux_carry = ((uint16_t)(bw ^ 0x3D2u ^ (bw + 0x3D2u)) >> 4) & 1u;
		negative = (uint16_t)(bw + 0x3D2u) >> 15;
		zero = (uint16_t)(bw + 0x3D2u) == 0u;
		parity = parity8((uint8_t)(bw + 0x3D2u));
		carry = (uint16_t)(bw + 0x3D2u) < bw;
		bw += 0x3D2u;
	}
	else
	{
		v33_block(0x00E65);
		overflow = (uint32_t)(int16_t)bw + (int16_t)0x12u != (uint32_t)(int16_t)(bw + 0x12u);
		aux_carry = ((uint16_t)(bw ^ 0x12u ^ (bw + 0x12u)) >> 4) & 1u;
		negative = (uint16_t)(bw + 0x12u) >> 15;
		zero = (uint16_t)(bw + 0x12u) == 0u;
		parity = parity8((uint8_t)(bw + 0x12u));
		carry = (uint16_t)(bw + 0x12u) < bw;
		bw += 0x12u;
	}
	v33_block(0x00E70);
	v33_write16((0xE0000u + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu, cw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_00E9A(uint16_t bw, uint16_t ix, uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, dw = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ds0 = 0, saved_aw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x00E9A);
	saved_ds0 = ds0;
	aw = v33_read16(((ds0 << 4) + ix) & 0xFFFFFu);
	v33_cycles((ix + (direction ? 0xFFFEu : 2u)) & 1u ? 5u : 3u);
	iy = aw;
	aw &= ~3u;
	saved_aw = aw;
	port_out16(0x20u, (((uint32_t)aw << 4) | (aw >> 12)) & 6u);
	ds0 = (saved_aw & 0x1FFFu) | 0xA000u;
	iy = (iy & 3u) << 1;
	dw = (uint32_t)iy << 8;
	iy = ((uint32_t)iy << 2) + 0xE7Au;
	ix_2 = v33_read16(iy);
	v33_cycles(iy & 1u ? 7u : 5u);
	bp = v33_read16((uint16_t)(iy + 2u));
	v33_cycles((iy + 2u) & 1u ? 7u : 5u);
	bw += v33_read16((uint16_t)(iy + 4u));
	v33_cycles((iy + 4u) & 1u ? 8u : 6u);
	bw &= 0x3FFFu;
	t1 = iy + 6u;
	iy = v33_read16(t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	bw = (bw & ~0xFFu) | (uint8_t)(bw - 0x10u);
	bw = (bw + iy) & 0x3FFFu;
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	bw = (bw & ~0xFFu) | (uint8_t)(bw - 0x10u);
	bw = (bw + iy) & 0x3FFFu;
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	bw = (bw & ~0xFFu) | (uint8_t)(bw - 0x10u);
	bw = (bw + iy) & 0x3FFFu;
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ix_2 += bp;
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	aw = v33_read16(((ds0 << 4) + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	aw = v33_read16(((ds0 << 4) + (uint16_t)(ix_2 + 2u)) & 0xFFFFFu);
	v33_cycles((ix_2 + 2u) & 1u ? 7u : 5u);
	aw ^= dw;
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	t2 = (((bw & ~0xFFu) | (uint8_t)(bw - 0x10u)) + iy) & 0x3FFFu;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_dw = dw;
	*p_bp = bp;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0103C(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bp = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_ds0 = 0, stack = 0, saved_iy = 0, saved_bw = 0, saved_dw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x0103C);
	saved_ds0 = ds0;
	stack = dw;
	cw = cw * 2u;
	ix = ix + aw * 2u * iy + cw;
	dw_2 = stack;
	iy = (iy - (dw_2 >> 8)) * 2u;
	do
	{
		v33_block(0x01051);
		stack = dw_2;
		saved_iy = iy;
		saved_bw = bw;
		do
		{
			v33_block(0x01054);
			port_out16(0x20u, 6u);
			ds0 = 0xB000u;
			saved_dw = dw_2;
			sub_00E9A(bw, ix, ds1, direction, &aw_2, &ignored16, &bp, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x01068);
			ix += 2u;
			bw = (bw + 0x400u) & 0x3FFFu;
			t1 = (saved_dw >> 8) - 1u;
			zero = t1 == 0u;
			dw_2 = (uint32_t)t1 << 8;
		} while (zero ^ 1u);
		v33_block(0x01078);
		bw = saved_bw;
		iy = saved_iy;
		ix += iy;
		carry = (uint8_t)(bw + 0x10u) < (uint8_t)bw;
		bw = (bw & ~0xFFu) | (uint8_t)(bw + 0x10u);
		dw_2 = stack;
		t2 = dw_2 - 1u;
		overflow = (uint8_t)dw_2 == 0x80u;
		aux_carry = ((uint8_t)(t2 ^ dw_2) >> 4) & 1u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		dw_2 = (dw_2 & ~0xFFu) | t2;
	} while (zero ^ 1u);
	v33_block(0x01084);
	ds0 = saved_ds0;
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw_2;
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

void sub_01086(uint16_t aw, uint16_t dw, uint16_t ds1, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw_2 = 0, cw_2 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	do
	{
		v33_block(0x01086);
		ix = cw;
		iy = bw;
		do
		{
			v33_block(0x0108A);
			zero = (uint16_t)(aw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x0108F);
				v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
				v33_cycles(bw & 1u ? 5u : 3u);
			}
			v33_block(0x01092);
			zero = (uint16_t)(dw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x01097);
				v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, dw);
				v33_cycles((bw + 2u) & 1u ? 5u : 3u);
			}
			v33_block(0x0109B);
			bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
			t1 = cw - 1u;
			zero = t1 == 0u;
			cw = t1;
		} while (zero ^ 1u);
		v33_block(0x010A2);
		carry = 0u;
		bw = (iy + 0x100u) & 0x3FFFu;
		cw = ix;
		t2 = cw >> 8;
		t3 = t2 - 1u;
		overflow = t2 == 0x80u;
		aux_carry = ((t3 ^ t2) >> 4) & 1u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		cw = (cw & 0xFFu) | ((uint32_t)t3 << 8);
	} while (zero ^ 1u);
	v33_block(0x010B2);
	bw_2 = iy;
	cw_2 = ix;
	*p_cw = cw_2;
	*p_bw = bw_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_010B7(uint16_t aw, uint16_t dw, uint16_t ds1, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw_2 = 0, cw_2 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	do
	{
		v33_block(0x010B7);
		ix = cw;
		iy = bw;
		do
		{
			v33_block(0x010BB);
			v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu) | aw);
			v33_cycles(bw & 1u ? 0xBu : 7u);
			v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu) | dw);
			v33_cycles((bw + 2u) & 1u ? 0xBu : 7u);
			bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
			t1 = cw - 1u;
			zero = t1 == 0u;
			cw = t1;
		} while (zero ^ 1u);
		v33_block(0x010CC);
		carry = 0u;
		bw = (iy + 0x100u) & 0x3FFFu;
		cw = ix;
		t2 = cw >> 8;
		t3 = t2 - 1u;
		overflow = t2 == 0x80u;
		aux_carry = ((t3 ^ t2) >> 4) & 1u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		cw = (cw & 0xFFu) | ((uint32_t)t3 << 8);
	} while (zero ^ 1u);
	v33_block(0x010DC);
	bw_2 = iy;
	cw_2 = ix;
	*p_cw = cw_2;
	*p_bw = bw_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_010E2(uint16_t dw, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	do
	{
		v33_block(0x010E2);
		ix = cw;
		iy = bw;
		do
		{
			v33_block(0x010E6);
			v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
			v33_cycles(bw & 1u ? 5u : 3u);
			aw++;
			zero = (uint16_t)(dw + 1u) == 0u;
			if (zero == 0u)
			{
				v33_block(0x010EF);
				v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, dw);
				v33_cycles((bw + 2u) & 1u ? 5u : 3u);
			}
			v33_block(0x010F3);
			bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
			t1 = cw - 1u;
			zero = t1 == 0u;
			cw = t1;
		} while (zero ^ 1u);
		v33_block(0x010FA);
		bw = (iy + 0x100u) & 0x3FFFu;
		cw = ix;
		aw = (aw & ~0xFFu) | (uint8_t)(aw - cw);
		carry = (uint8_t)(aw + 0x10u) < (uint8_t)aw;
		aw = (aw & ~0xFFu) | (uint8_t)(aw + 0x10u);
		t2 = cw >> 8;
		t3 = t2 - 1u;
		overflow = t2 == 0x80u;
		aux_carry = ((t3 ^ t2) >> 4) & 1u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		cw = (cw & 0xFFu) | ((uint32_t)t3 << 8);
	} while (zero ^ 1u);
	v33_block(0x0110E);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0110F(uint16_t aw, uint16_t dw, uint16_t ds1, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw_2 = 0;
	uint8_t t1 = 0;

	v33_block(0x0110F);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	t1 = bw + 4u;
	overflow = (uint32_t)(int8_t)bw + (int8_t)4u != (uint32_t)(int8_t)(bw + 4u);
	aux_carry = ((uint8_t)(bw ^ 4u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = (uint8_t)(bw + 4u) < (uint8_t)bw;
	bw_2 = t1;
	*p_bw = (*p_bw & 0xFF00u) | bw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0111A(uint16_t dw, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint8_t t1 = 0;

	v33_block(0x0111A);
	aw = (uint16_t)((uint8_t)cw - 1u) >> 1;
	ix += aw;
	for (;;)
	{
		v33_block(0x01123);
		t1 = cw & cw;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		if (t1 == 0u)
			break;
		v33_block(0x01127);
		aw = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
		zero = (cw & 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0112E);
			aw = aw >> 4;
			ix++;
		}
		v33_block(0x01132);
		ix--;
		aw &= 0xFu;
		zero = ((cw >> 8) & (cw >> 8)) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x01148);
			cw = (cw & 0xFFu) | 0x100u;
			aw = (uint8_t)(aw + 0x30u);
		}
		else
		{
			v33_block(0x0113A);
			zero = (aw & aw) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x01148);
				cw = (cw & 0xFFu) | 0x100u;
				aw = (uint8_t)(aw + 0x30u);
			}
			else
			{
				v33_block(0x0113E);
				zero = (uint8_t)(cw - 1u) == 0u;
				if (zero)
				{
					v33_block(0x01148);
					cw = (cw & 0xFFu) | 0x100u;
					aw = (uint8_t)(aw + 0x30u);
				}
				else
				{
					v33_block(0x01143);
					aw = 0x20u;
				}
			}
		}
		v33_block(0x0114C);
		sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x01151);
		cw = (cw & ~0xFFu) | (uint8_t)(cw - 1u);
	}
	v33_block(0x01155);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = (*p_bw & 0xFF00u) | bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01156(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t saved_aw = 0;

	do
	{
		v33_block(0x01156);
		aw = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
		ix += direction ? 0xFFFFu : 1u;
		saved_aw = aw;
		sub_01166(aw, direction, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0115D);
		aw = saved_aw;
		if (carry ^ 1u)
		{
			v33_block(0x01165);
			*p_aw = aw;
			*p_cw = cw;
			*p_dw = dw;
			*p_bw = bw;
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
		v33_block(0x01160);
		overflow = (uint32_t)(int8_t)aw - (int8_t)0u != (uint32_t)(int8_t)aw;
		aux_carry = ((aw ^ aw) >> 4) & 1u;
		negative = aw >> 7;
		zero = aw == 0u;
		parity = parity8(aw);
	} while (zero ^ 1u);
	v33_block(0x01164);
	carry = 1u;
	v33_block(0x01165);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01166(uint16_t aw, uint32_t direction, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t aw_2 = 0;
	uint16_t aw_3 = 0, bw_2 = 0, cw_2 = 0, dw_2 = 0, iy_2 = 0;
	uint8_t t1 = 0, t4 = 0;
	uint16_t t2 = 0, t3 = 0, t5 = 0;
	uint32_t jump_target = 0;

	v33_block(0x01166);
	aw &= 0xFFu;
	t1 = aw - 4u;
	overflow = (uint32_t)(int8_t)aw - (int8_t)4u != (uint32_t)(int8_t)(aw - 4u);
	aux_carry = ((aw ^ 4u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0116C);
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x0116D);
	iy_2 = aw;
	t2 = iy_2 * 2u;
	overflow = (int16_t)iy_2 * 2u != (uint32_t)(int16_t)(iy_2 * 2u);
	aux_carry = (t2 >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	iy_2 = t2;
	jump_target = v33_read16((uint16_t)(iy_2 + 0x1176u));
	switch (jump_target)
	{
	case 0x00117Eu:
		v33_block(0x0117E);
		carry = 1u;
		*p_iy = iy_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	case 0x001180u:
		v33_block(0x01180);
		t3 = (cw + 0x100u) & 0x3FFFu;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		bw_2 = t3;
		cw_2 = bw_2;
		carry = 1u;
		*p_cw = cw_2;
		*p_bw = bw_2;
		*p_iy = iy_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	case 0x00118Eu:
		v33_block(0x0118E);
		aw_2 = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
		ix += direction ? 0xFFFFu : 1u;
		dw = dw & ~0x7Fu;
		t4 = dw | (aw_2 & 0x7Fu);
		overflow = 0u;
		aux_carry = 0u;
		negative = t4 >> 7;
		zero = t4 == 0u;
		parity = parity8(t4);
		dw = (dw & ~0xFFu) | t4;
		carry = 1u;
		*p_dw = dw;
		*p_ix = ix;
		*p_iy = iy_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	case 0x001198u:
		v33_block(0x01198);
		aw_3 = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
		ix += direction ? 0xFFFFu : 1u;
		aw_3 |= (uint32_t)aw_3 << 8;
		t5 = (dw & ~0x180u) | (((aw_3 & 0xFFu) | ((uint32_t)((aw_3 >> 8) >> 1) << 8)) & 0x180u);
		overflow = 0u;
		aux_carry = 0u;
		negative = t5 >> 15;
		zero = t5 == 0u;
		parity = parity8((uint8_t)t5);
		dw_2 = t5;
		carry = 1u;
		*p_dw = dw_2;
		*p_ix = ix;
		*p_iy = iy_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	default:
		v33_invalid_jump(jump_target);
	}
}

void sub_011A8(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t saved_aw = 0;

	v33_block(0x011A8);
	aw = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
	ix += direction ? 0xFFFFu : 1u;
	saved_aw = aw;
	sub_01166(aw, direction, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x011AF);
	aw = saved_aw;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_011B1(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0;

	v33_block(0x011B1);
	cw = bw;
	for (;;)
	{
		v33_block(0x011B3);
		sub_01156(direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x011B8);
		if (carry)
			break;
		v33_block(0x011BA);
		sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x011BF);
	}
	v33_block(0x011C1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_011E0(uint16_t dw, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, cw = 0;
	uint16_t t1 = 0;

	v33_block(0x011E0);
	aw = ((uint32_t)((uint8_t)aw / 0xAu) << 8) | ((uint8_t)aw % 0xAu);
	cw = aw;
	t1 = (aw >> 8) & 0xFu;
	zero = t1 == 0u;
	aw_2 = t1;
	if (zero ^ 1u)
	{
		v33_block(0x011F0);
		aw_2 = (uint8_t)(aw_2 + 0x30u);
	}
	else
	{
		v33_block(0x011EB);
		aw_2 = 0x20u;
	}
	v33_block(0x011F2);
	sub_0110F(aw_2, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x011F7);
	aw_2 = cw & 0xFu;
	aw_2 = (uint8_t)(aw_2 + 0x30u);
	sub_0110F(aw_2, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01203);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_bw = (*p_bw & 0xFF00u) | bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01204(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw_2 = 0, cw_2 = 0, dw_2 = 0, ix = 0, iy = 0;
	uint16_t stack = 0;
	uint8_t t1 = 0, t5 = 0, t6 = 0;
	uint32_t t2 = 0, t3 = 0, t4 = 0, t7 = 0, t8 = 0, t9 = 0;

	v33_block(0x01204);
	iy = 0xAu;
	ix = dw;
	stack = cw;
	do
	{
		v33_block(0x0120A);
		bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
		t1 = cw - 1u;
		zero = t1 == 0u;
		cw = t1;
	} while (zero ^ 1u);
	v33_block(0x01211);
	cw_2 = stack;
	stack = bw;
	bw = (bw & ~0xFFu) | (uint8_t)(bw - 4u);
	t2 = iy == 0u;
	t3 = aw;
	t4 = v33_divu16(t3, iy);
	aw = t2 ? aw : (uint16_t)t4;
	dw_2 = t2 ? 0u : t4 >> 16;
	if (t2 | ((t2 ^ 1u) & v33_divu16_overflow(t3, iy)))
		error_screen();
	v33_block(0x0121A);
	carry = (uint16_t)(dw_2 + 0x30u) < dw_2;
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, dw_2 + 0x30u);
	v33_cycles(bw & 1u ? 5u : 3u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, ix);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	for (;;)
	{
		v33_block(0x01224);
		t5 = (uint8_t)cw_2;
		t6 = t5 - 1u;
		overflow = t5 == 0x80u;
		aux_carry = ((t6 ^ t5) >> 4) & 1u;
		negative = t6 >> 7;
		zero = t6 == 0u;
		parity = parity8(t6);
		cw_2 = (cw_2 & ~0xFFu) | t6;
		if (t5 == 1u)
			break;
		v33_block(0x01228);
		bw = (bw & ~0xFFu) | (uint8_t)(bw - 4u);
		t7 = iy == 0u;
		t8 = aw;
		t9 = v33_divu16(t8, iy);
		aw = t7 ? aw : (uint16_t)t9;
		dw_2 = t7 ? 0u : t9 >> 16;
		if (t7 | ((t7 ^ 1u) & v33_divu16_overflow(t8, iy)))
			error_screen();
		v33_block(0x0122F);
		zero = ((cw_2 >> 8) & (cw_2 >> 8)) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x01241);
			carry = (uint16_t)(dw_2 + 0x30u) < dw_2;
			dw_2 += 0x30u;
		}
		else
		{
			v33_block(0x01233);
			zero = (dw_2 & dw_2) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x01241);
				carry = (uint16_t)(dw_2 + 0x30u) < dw_2;
				dw_2 += 0x30u;
			}
			else
			{
				v33_block(0x01237);
				carry = 0u;
				zero = (aw & aw) == 0u;
				if (zero ^ 1u)
				{
					v33_block(0x01241);
					carry = (uint16_t)(dw_2 + 0x30u) < dw_2;
					dw_2 += 0x30u;
				}
				else
				{
					v33_block(0x0123B);
					dw_2 = 0x20u;
				}
			}
		}
		v33_block(0x01244);
		v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, dw_2);
		v33_cycles(bw & 1u ? 5u : 3u);
		v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, ix);
		v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	}
	v33_block(0x0124D);
	bw_2 = stack;
	dw_2 = ix;
	*p_aw = aw;
	*p_cw = cw_2;
	*p_dw = dw_2;
	*p_bw = bw_2;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01261(uint16_t dw, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw = 0, ix = 0;

	v33_block(0x01261);
	cw = 4u;
	sub_01264(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = (*p_bw & 0xFF00u) | bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01264(uint16_t dw, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ix = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	do
	{
		v33_block(0x01264);
		aw = ((uint32_t)aw << 4) | (aw >> 12);
		t1 = (aw & 0xFu) + 0x1251u;
		ix = v33_read16(t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		ix &= 0xFFu;
		v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, ix);
		v33_cycles(bw & 1u ? 5u : 3u);
		v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, dw);
		v33_cycles((bw + 2u) & 1u ? 5u : 3u);
		t2 = bw + 4u;
		overflow = (uint32_t)(int8_t)bw + (int8_t)4u != (uint32_t)(int8_t)(bw + 4u);
		aux_carry = ((uint8_t)(bw ^ 4u ^ t2) >> 4) & 1u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		carry = (uint8_t)(bw + 4u) < (uint8_t)bw;
		bw = (bw & ~0xFFu) | t2;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x01282);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = (*p_bw & 0xFF00u) | bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01283(uint16_t dw, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw = 0, ix = 0;

	v33_block(0x01283);
	cw = 2u;
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)aw << 8);
	sub_01264(dw, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = (*p_bw & 0xFF00u) | bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0128A(uint16_t *p_aw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t dw = 0;
	uint16_t aw = 0;
	uint8_t t1 = 0;

	v33_block(0x0128A);
	aw = 0u;
	for (;;)
	{
		v33_block(0x0128D);
		dw = (uint8_t)(v33_read8(((ds0 << 4) + ix) & 0xFFFFFu) - 0x30u);
		t1 = dw - 0xAu;
		overflow = (uint32_t)(int8_t)dw - (int8_t)0xAu != (uint32_t)(int8_t)(dw - 0xAu);
		aux_carry = ((dw ^ 0xAu ^ t1) >> 4) & 1u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		carry = dw < 0xAu;
		if (carry ^ 1u)
			break;
		v33_block(0x01297);
		ix++;
		aw = aw * 0xAu;
		aw = (aw & ~0xFFu) | (uint8_t)(aw + dw);
	}
	v33_block(0x0129F);
	*p_aw = aw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_012A1(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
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
	uint8_t cw_2 = 0;
	uint16_t aw = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, ix_2 = 0;
	uint16_t stack = 0, stack_4 = 0, saved_ix = 0;

	v33_block(0x012A1);
	cw = bw;
	for (;;)
	{
		v33_block(0x012A3);
		stack = bp;
		sub_01156(direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x012A9);
		bp = stack;
		if (carry)
			break;
		v33_block(0x012AC);
		zero = (uint16_t)(aw - 0x5Cu) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x012BD);
			zero = (uint16_t)(aw - 0x25u) == 0u;
			if (zero)
			{
				v33_block(0x012CA);
				stack = cw;
				sub_0128A(&aw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
				v33_block(0x012D0);
				cw_2 = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
				ix++;
				zero = (uint8_t)(cw_2 - 0x64u) == 0u;
				if (zero)
				{
					v33_block(0x012E5);
					cw = aw & 0xFFu;
					aw = v33_read16((0xE0000u + bp) & 0xFFFFFu);
					v33_cycles(bp & 1u ? 7u : 5u);
					bp += 2u;
					stack_4 = ix;
					sub_01204(ds1, &aw, &cw, &dw, &bw, &ignored16, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x012F5);
					ix = stack_4;
					cw = stack;
					continue;
				}
				v33_block(0x012D8);
				zero = (uint8_t)(cw_2 - 0x63u) == 0u;
				if (zero)
				{
					v33_block(0x012F9);
					aw = v33_read16((0xE0000u + bp) & 0xFFFFFu);
					v33_cycles(bp & 1u ? 7u : 5u);
					sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x01301);
					cw = stack;
					continue;
				}
				v33_block(0x012DD);
				zero = (uint8_t)(cw_2 - 0x44u) == 0u;
				if (zero)
				{
					v33_block(0x01304);
					stack_4 = ds0;
					saved_ix = ix;
					cw = aw & 0xFFu;
					ix_2 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
					v33_cycles(bp & 1u ? 7u : 5u);
					bp += 2u;
					ds0 = 0xE000u;
					sub_0111A(dw, ds1, &ignored16_2, &cw, &bw, &ix_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
					v33_block(0x01319);
					ix = saved_ix;
					ds0 = stack_4;
					cw = stack;
					continue;
				}
				v33_block(0x012E2);
				cw = stack;
				continue;
			}
			v33_block(0x012C2);
			sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x012C7);
			continue;
		}
		v33_block(0x012B1);
		stack = bp;
		sub_01156(direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x012B7);
		bp = stack;
		if (carry)
			break;
		v33_block(0x012BA);
		v33_block(0x012C2);
		sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x012C7);
	}
	v33_block(0x012C9);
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

void sub_0131E(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x0131E);
	iy = 0x100u;
	dw = 4u;
	sub_0134B((uint8_t)dw, iy, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01326(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0, ix = 0, iy = 0;

	v33_block(0x01326);
	bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) + (cw >> 8)) << 8);
	bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)((bw >> 8) - 1u) << 8);
	iy = 0xFF00u;
	dw = 4u;
	sub_0134B((uint8_t)dw, iy, ds1, &aw, &cw, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0134B(uint8_t dw, uint16_t iy, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, ix = 0;
	uint16_t saved_bw = 0, saved_cw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	do
	{
		v33_block(0x0134B);
		bw &= 0x3FFFu;
		saved_bw = bw;
		saved_cw = cw;
		do
		{
			v33_block(0x01351);
			ix = (bw + iy) & 0x3FFFu;
			aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
			v33_cycles(ix & 1u ? 7u : 5u);
			v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
			v33_cycles(bw & 1u ? 5u : 3u);
			aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
			v33_cycles((ix + 2u) & 1u ? 7u : 5u);
			v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw);
			v33_cycles((bw + 2u) & 1u ? 5u : 3u);
			bw = (bw & ~0xFFu) | (uint8_t)(bw + dw);
			t1 = cw - 1u;
			zero = t1 == 0u;
			cw = t1;
		} while (zero ^ 1u);
		v33_block(0x0136B);
		cw = saved_cw;
		bw = saved_bw;
		carry = (uint16_t)(bw + iy) < bw;
		bw += iy;
		t2 = cw >> 8;
		t3 = t2 - 1u;
		overflow = t2 == 0x80u;
		aux_carry = ((t3 ^ t2) >> 4) & 1u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		cw = (cw & 0xFFu) | ((uint32_t)t3 << 8);
	} while (zero ^ 1u);
	v33_block(0x01373);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01374(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw_2 = 0, ignored16 = 0, ix = 0;
	uint16_t saved_bw = 0, saved_cw = 0, saved_cw_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x01374);
	dw |= 0x100u;
	do
	{
		v33_block(0x01378);
		saved_bw = bw;
		saved_cw = cw;
		cw_2 = 8u;
		do
		{
			v33_block(0x0137D);
			saved_cw_2 = cw_2;
			aw = v33_read16((0xE0000u + bp) & 0xFFFFFu);
			v33_cycles(bp & 1u ? 7u : 5u);
			bp += 2u;
			sub_01261(dw, ds1, &aw, &ignored16, &bw, &ix, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x01389);
			aw = 0u;
			sub_0110F(aw, dw, ds1, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x01390);
			cw_2 = saved_cw_2 - 1u;
			v33_cycles(cw_2 != 0u ? 6u : 3u);
		} while (cw_2 != 0u);
		v33_block(0x01393);
		t1 = (saved_bw + 0x100u) & 0x3FFFu;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		bw = t1;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0139F);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_013A0(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x013A0);
	bp = 0x7BAu;
	aw = 0u;
	sub_013D4(bp, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x013AA);
	bp = 0x7F6u;
	aw = 1u;
	sub_013D4(bp, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x013B5);
	bp = 0x832u;
	aw = 2u;
	sub_013D4(bp, &aw, &ignored16, &ignored16_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x013C0);
	bp = 0x86Eu;
	aw = 3u;
	sub_013D4(bp, &aw, &dw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x013CB);
	*p_aw = aw;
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

void sub_013D4(uint16_t bp, uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x013D4);
	aw &= 3u;
	bw = aw;
	dw = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
	v33_cycles((bp + 2u) & 1u ? 7u : 5u);
	aux_carry = 0u;
	dw = (dw & ~3u) | (aw * 1u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, dw);
	v33_cycles((bp + 2u) & 1u ? 5u : 3u);
	t1 = (uint32_t)bw << 1;
	carry = bw >> 15;
	overflow = (bw ^ t1) >> 15;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	bw = t1;
	aw_2 = v33_read16((uint16_t)(bw + 0x13CCu));
	v33_cycles((bw + 0x13CCu) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + bp) & 0xFFFFFu, aw_2);
	v33_cycles(bp & 1u ? 5u : 3u);
	*p_aw = aw_2;
	*p_dw = dw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_013F3(uint16_t bp, uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, dw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x013F3);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu, ix);
	v33_cycles((bp + 0xAu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xCu)) & 0xFFFFFu, ds1);
	v33_cycles((bp + 0xCu) & 1u ? 5u : 3u);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) & ~0x40u;
	v33_cycles((bp + 2u) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, t1);
	aw = v33_read16((((uint32_t)ds1 << 4) + ix) & 0xFFFFFu);
	v33_cycles(ix & 1u ? 7u : 5u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
	v33_cycles((ix + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0xEu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x10u)) & 0xFFFFFu, dw);
	v33_cycles((bp + 0x10u) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
	v33_cycles((ix + 4u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x12u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x12u) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 6u)) & 0xFFFFFu);
	v33_cycles((ix + 6u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x14u) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 8u)) & 0xFFFFFu);
	v33_cycles((ix + 8u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x16u) & 1u ? 5u : 3u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, (aw & 0x1Fu) | (cw & ~0x1Fu));
	v33_cycles((bp + 4u) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xAu)) & 0xFFFFFu);
	v33_cycles((ix + 0xAu) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x18u) & 1u ? 5u : 3u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	v33_cycles((bp + 6u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, ((0u - aw + 8u) & 0x1Fu) | (cw & ~0x1Fu));
	v33_cycles((bp + 6u) & 1u ? 5u : 3u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, 0u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x1Bu)) & 0xFFFFFu, 0u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, 0u);
	v33_cycles((bp + 0x1Cu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu, 0u);
	v33_cycles((bp + 0x1Eu) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xCu)) & 0xFFFFFu);
	v33_cycles((ix + 0xCu) & 1u ? 7u : 5u);
	aw = ((uint32_t)aw << 5) + 0x60u;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x24u) & 1u ? 5u : 3u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0x10u)) & 0xFFFFFu);
	v33_cycles((ix + 0x10u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu, dw);
	v33_cycles((bp + 0x2Cu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu, aw + ((dw - 1u) << 5));
	v33_cycles((bp + 0x26u) & 1u ? 5u : 3u);
	aw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0xEu)) & 0xFFFFFu);
	v33_cycles((ix + 0xEu) & 1u ? 7u : 5u);
	aw = ((uint32_t)aw << 5) + 0x88u;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x28u) & 1u ? 5u : 3u);
	dw = v33_read16((((uint32_t)ds1 << 4) + (uint16_t)(ix + 0x12u)) & 0xFFFFFu);
	v33_cycles((ix + 0x12u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu, dw);
	v33_cycles((bp + 0x2Eu) & 1u ? 5u : 3u);
	dw = (dw - 1u) << 5;
	t2 = aw + dw;
	overflow = (uint32_t)(int16_t)aw + (int16_t)dw != (uint32_t)(int16_t)(aw + dw);
	aux_carry = ((aw ^ dw ^ t2) >> 4) & 1u;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x2Au)) & 0xFFFFFu, t2);
	v33_cycles((bp + 0x2Au) & 1u ? 5u : 3u);
	*p_aw = aw;
	*p_cw = cw;
	sub_01492(bp, p_aw, p_cw, &carry, &parity, &zero, &negative);
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01492(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_zero, uint32_t *p_negative)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint16_t aw = 0, cw = 0;
	uint16_t t1 = 0;

	v33_block(0x01492);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	v33_cycles((bp + 0x16u) & 1u ? 7u : 5u);
	aw = (int16_t)aw >> 5;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x20u) & 1u ? 5u : 3u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 7u : 5u);
	t1 = (int16_t)cw >> 5;
	carry = (cw >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	cw = t1;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x22u)) & 0xFFFFFu, cw);
	v33_cycles((bp + 0x22u) & 1u ? 5u : 3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_carry = carry;
	*p_parity = parity;
	*p_zero = zero;
	*p_negative = negative;
}

void sub_014A5(uint16_t cw, uint16_t bp, uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, dw = 0;
	uint8_t t1 = 0, t2 = 0;
	uint16_t t3 = 0, t4 = 0;

	v33_block(0x014A5);
	dw = aw >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw >> 8);
	t1 = v33_read8((0xE0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu);
	carry = (uint8_t)(t1 + aw) < t1;
	v33_write8((0xE0000u + (uint16_t)(bp + 0x1Au)) & 0xFFFFFu, t1 + aw);
	aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	v33_cycles((bp + 0x16u) & 1u ? 7u : 5u);
	dw = dw + aw_2 + carry;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu, dw);
	v33_cycles((bp + 0x16u) & 1u ? 5u : 3u);
	dw -= aw_2;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, dw);
	v33_cycles((bp + 0x1Cu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu) + dw);
	v33_cycles((bp + 4u) & 1u ? 0xBu : 7u);
	aw_2 = cw;
	dw = aw_2 >> 15 ? 0xFFFFu : 0u;
	dw = (dw & ~0xFFu) | (aw_2 >> 8);
	t2 = v33_read8((0xE0000u + (uint16_t)(bp + 0x1Bu)) & 0xFFFFFu);
	carry = (uint8_t)(t2 + aw_2) < t2;
	v33_write8((0xE0000u + (uint16_t)(bp + 0x1Bu)) & 0xFFFFFu, t2 + aw_2);
	aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 7u : 5u);
	dw = dw + aw_2 + carry;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu, dw);
	v33_cycles((bp + 0x18u) & 1u ? 5u : 3u);
	dw -= aw_2;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu, dw);
	v33_cycles((bp + 0x1Eu) & 1u ? 5u : 3u);
	t3 = v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	t4 = t3 - dw;
	overflow = (uint32_t)(int16_t)t3 - (int16_t)dw != (uint32_t)(int16_t)(t3 - dw);
	aux_carry = ((t3 ^ dw ^ t4) >> 4) & 1u;
	negative = t4 >> 15;
	zero = t4 == 0u;
	parity = parity8((uint8_t)t4);
	carry = t3 < dw;
	v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, t4);
	v33_cycles((bp + 6u) & 1u ? 0xBu : 7u);
	*p_aw = aw_2;
	*p_dw = dw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_014D4(uint16_t aw, uint16_t cw, uint16_t bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x014D4);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1Cu)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x1Cu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu) + aw);
	v33_cycles((bp + 4u) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu) + aw);
	v33_cycles((bp + 0x16u) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x1Eu)) & 0xFFFFFu, cw);
	v33_cycles((bp + 0x1Eu) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) - cw);
	v33_cycles((bp + 6u) & 1u ? 0xBu : 7u);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	t2 = t1 + cw;
	overflow = (uint32_t)(int16_t)t1 + (int16_t)cw != (uint32_t)(int16_t)(t1 + cw);
	aux_carry = ((t1 ^ cw ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(t1 + cw) < t1;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu, t2);
	v33_cycles((bp + 0x18u) & 1u ? 0xBu : 7u);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_014E7(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x014E7);
	aw -= v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
	v33_cycles((bp + 0x24u) & 1u ? 8u : 6u);
	aw += v33_read16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	v33_cycles((bp + 0x16u) & 1u ? 8u : 6u);
	aw = (int16_t)aw >> 5;
	cw -= v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 8u : 6u);
	cw += v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 8u : 6u);
	cw = ~((int16_t)cw >> 5);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	t2 = cw + t1;
	overflow = (uint32_t)(int16_t)cw + (int16_t)t1 != (uint32_t)(int16_t)(cw + t1);
	aux_carry = ((cw ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(cw + t1) < cw;
	cw_2 = t2;
	v33_cycles((bp + 0x14u) & 1u ? 8u : 6u);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_014FF(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t cw_2 = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x014FF);
	aw = ((uint32_t)aw << 5) - v33_read16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	v33_cycles((bp + 0x16u) & 1u ? 8u : 6u);
	aw += v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
	v33_cycles((bp + 0x24u) & 1u ? 8u : 6u);
	cw = ~cw + v33_read16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	v33_cycles((bp + 0x14u) & 1u ? 8u : 6u);
	cw = ((uint32_t)cw << 5) + 0x1Fu - v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 8u : 6u);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	t2 = cw + t1;
	overflow = (uint32_t)(int16_t)cw + (int16_t)t1 != (uint32_t)(int16_t)(cw + t1);
	aux_carry = ((cw ^ t1 ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	carry = (uint16_t)(cw + t1) < cw;
	cw_2 = t2;
	v33_cycles((bp + 0x28u) & 1u ? 8u : 6u);
	*p_aw = aw;
	*p_cw = cw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0151A(uint16_t aw, uint16_t cw, uint16_t bp, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, ds1 = 0;
	uint8_t t1 = 0;

	v33_block(0x0151A);
	bw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	bw = ((int16_t)(bw + aw) >> 1) & 0xFCu;
	cw = ~cw + v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	v33_cycles((bp + 6u) & 1u ? 8u : 6u);
	cw = ((int16_t)cw >> 3) & 0x3Fu;
	t1 = (bw >> 8) + cw;
	overflow = (uint32_t)(int8_t)(bw >> 8) + (int8_t)cw != (uint32_t)(int8_t)((bw >> 8) + cw);
	aux_carry = (((bw >> 8) ^ cw ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = (uint8_t)((bw >> 8) + cw) < bw >> 8;
	bw |= (uint32_t)t1 << 8;
	ds1 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	v33_cycles(bp & 1u ? 7u : 5u);
	*p_bw = bw;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01538(uint16_t bp, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x01538);
	aw = ~aw + v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	v33_cycles((bp + 6u) & 1u ? 8u : 6u);
	t1 = aw & 0x1FFu;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	aw_2 = t1;
	*p_aw = aw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01541(uint16_t bp, uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x01541);
	aw -= v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	v33_cycles((bp + 6u) & 1u ? 8u : 6u);
	t1 = ~aw & 0x1FFu;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	aw_2 = t1;
	*p_aw = aw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0154A(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x0154A);
	carry = bw < 0x4000u;
	if (carry == 0u)
	{
		v33_block(0x01550);
		error_screen();
	}
	v33_block(0x01551);
	dw = (uint32_t)(bw >> 8) << 3;
	bw = (bw & 0xFCu) << 1;
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	v33_cycles((bp + 6u) & 1u ? 7u : 5u);
	aw = (0u - (aw - bw)) & 0x1FFu;
	t1 = (cw - dw - 8u) & 0x1FFu;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	cw = t1;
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

void sub_01575(uint16_t bp, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x01575);
	saved_ds0 = ds0;
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
	v33_cycles((bp + 0x24u) & 1u ? 7u : 5u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x2Au)) & 0xFFFFFu);
	v33_cycles((bp + 0x2Au) & 1u ? 7u : 5u);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01583);
	bw &= 0x3CF0u;
	sub_014E7(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0158C);
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu);
	ds0 = v33_read16((0xE0000u + (uint16_t)(bp + 0x10u)) & 0xFFFFFu);
	v33_cycles((bp + 0xEu) & 1u ? 0xEu : 0xAu);
	dw = v33_read8((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu) | ((uint32_t)v33_read8((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu) << 8);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	v33_cycles((bp + 0x14u) & 1u ? 7u : 5u);
	sub_0103C(ds1, direction, &aw, &cw, &dw, &bw, &ignored16, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0159D);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_015A1(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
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
	uint16_t aw = 0, ds1 = 0, ignored16 = 0;
	uint16_t saved_ds0 = 0, saved_bp = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x015A1);
	saved_ds0 = ds0;
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	v33_cycles((bp + 0x16u) & 1u ? 7u : 5u);
	aw = (int16_t)aw >> 5;
	t1 = aw - v33_read16((0xE0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu);
	negative = t1 >> 15;
	zero = t1 == 0u;
	v33_cycles((bp + 0x20u) & 1u ? 8u : 6u);
	if (zero == 0u)
	{
		v33_block(0x015AE);
		v33_write16((0xE0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0x20u) & 1u ? 5u : 3u);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x26u)) & 0xFFFFFu);
		v33_cycles((bp + 0x26u) & 1u ? 7u : 5u);
		if ((negative ^ 1u) == 0u)
		{
			v33_block(0x015B6);
			aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
			v33_cycles((bp + 0x24u) & 1u ? 7u : 5u);
		}
		v33_block(0x015B9);
		cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x2Au)) & 0xFFFFFu);
		v33_cycles((bp + 0x2Au) & 1u ? 7u : 5u);
		sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x015C1);
		bw &= 0x3CF0u;
		sub_014E7(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x015CA);
		ix = v33_read16((0xE0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu);
		ds0 = v33_read16((0xE0000u + (uint16_t)(bp + 0x10u)) & 0xFFFFFu);
		v33_cycles((bp + 0xEu) & 1u ? 0xEu : 0xAu);
		dw = 1u | ((uint32_t)v33_read8((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu) << 8);
		iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
		v33_cycles((bp + 0x14u) & 1u ? 7u : 5u);
		saved_bp = bp;
		sub_0103C(ds1, direction, &aw, &cw, &dw, &bw, &ignored16, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x015DB);
		bp = saved_bp;
	}
	v33_block(0x015DC);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 7u : 5u);
	aw = (int16_t)aw >> 5;
	t2 = v33_read16((0xE0000u + (uint16_t)(bp + 0x22u)) & 0xFFFFFu);
	t3 = aw - t2;
	overflow = (uint32_t)(int16_t)aw - (int16_t)t2 != (uint32_t)(int16_t)(aw - t2);
	aux_carry = ((aw ^ t2 ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	carry = aw < t2;
	v33_cycles((bp + 0x22u) & 1u ? 8u : 6u);
	if (zero)
	{
		v33_block(0x01613);
		ds0 = saved_ds0;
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
		return;
	}
	v33_block(0x015E7);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x22u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x22u) & 1u ? 5u : 3u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x2Au)) & 0xFFFFFu);
	v33_cycles((bp + 0x2Au) & 1u ? 7u : 5u);
	if ((negative ^ 1u) == 0u)
	{
		v33_block(0x015EF);
		cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
		v33_cycles((bp + 0x28u) & 1u ? 7u : 5u);
	}
	v33_block(0x015F2);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
	v33_cycles((bp + 0x24u) & 1u ? 7u : 5u);
	sub_0151A(aw, cw, bp, &bw, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x015FA);
	bw &= 0x3CF0u;
	sub_014E7(bp, &aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01603);
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu);
	ds0 = v33_read16((0xE0000u + (uint16_t)(bp + 0x10u)) & 0xFFFFFu);
	v33_cycles((bp + 0xEu) & 1u ? 0xEu : 0xAu);
	dw = v33_read8((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu) | 0x100u;
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	v33_cycles((bp + 0x14u) & 1u ? 7u : 5u);
	sub_0103C(ds1, direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01613);
	ds0 = saved_ds0;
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

void sub_01616(uint16_t aw, uint16_t dw, uint16_t bp, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0, cw = 0, ds1 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x01616);
	saved_ds0 = ds0;
	ds1 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	v33_cycles(bp & 1u ? 7u : 5u);
	bw = 0u;
	cw = 0x4040u;
	sub_01086(aw, dw, ds1, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01626);
	ds0 = saved_ds0;
	*p_cw = cw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0162A(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, ix = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x0162A);
	aw = 0u;
	dw = 0u;
	sub_01616(aw, dw, bp, &cw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01633);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) & ~0x70u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	v33_cycles((bp + 2u) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, t1);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0163A(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;

	v33_block(0x0163A);
	v33_block(0x01666);
	unk_E092A = 0u;
	unk_E092B = 0u;
	unk_E092C = 0u;
	unk_E092F = 0u;
	unk_E0971 = 0u;
	unk_E0972 = 0u;
	unk_E0973 = 0u;
	unk_E0974 = 3u;
	port_out16(0xC0u, 0u);
	unk_E0930 = 0xFFu;
	unk_E0976 = 0x165Au;
	unk_E092F |= 1u;
	aw = 0xFFu;
	unk_E092E = 0xFFu;
	sub_01865((uint8_t)aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x016AC);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0163D(uint16_t aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0;

	v33_block(0x0163D);
	zero = (uint8_t)(aw - 0x20u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x01641);
		zero = (unk_E079A & 0x40u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0164A);
			t1 = unk_E07B0 & 0x100u;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t1 >> 15;
			zero = t1 == 0u;
			parity = parity8((uint8_t)t1);
			if (zero ^ 1u)
			{
				v33_block(0x01656);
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
	sub_01653(aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01653(uint16_t aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x01653);
	v33_block(0x016AD);
	t1 = unk_E092A;
	t2 = t1 - 0x40u;
	overflow = (uint32_t)(int8_t)t1 - (int8_t)0x40u != (uint32_t)(int8_t)(t1 - 0x40u);
	aux_carry = ((t1 ^ 0x40u ^ t2) >> 4) & 1u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	carry = t1 < 0x40u;
	if (t1 != 0x40u)
	{
		v33_block(0x016B5);
		bw = (uint32_t)unk_E092C << 1;
		v33_write16((0xE0000u + (uint16_t)(bw + 0x8AAu)) & 0xFFFFFu, aw);
		v33_cycles((bw + 0x8AAu) & 1u ? 5u : 3u);
		bw = ((bw >> 1) + 1u) & 0x3Fu;
		unk_E092C = (uint8_t)bw;
		unk_E092A++;
		t3 = bw | 1u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
	}
	v33_block(0x016D9);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01657(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw_2 = 0;
	uint8_t t2 = 0, t3 = 0, t4 = 0, t5 = 0;
	uint16_t t1 = 0, t6 = 0;

	v33_block(0x01657);
	v33_block(0x01707);
	bw = unk_E0976;
	aw = v33_read16(bw);
	v33_cycles(bw & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		v33_block(0x01740);
		if ((unk_E092F & 1u) == 0u)
		{
			v33_block(0x01789);
			sub_016DA(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0178C);
			if (zero)
			{
				v33_block(0x017B1);
				*p_aw = aw;
				*p_bw = bw;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
			v33_block(0x0178E);
			t1 = aw - 0xF0u;
			overflow = (uint32_t)(int16_t)aw - (int16_t)0xF0u != (uint32_t)(int16_t)(aw - 0xF0u);
			aux_carry = ((aw ^ 0xF0u ^ t1) >> 4) & 1u;
			negative = t1 >> 15;
			zero = t1 == 0u;
			parity = parity8((uint8_t)t1);
			carry = aw < 0xF0u;
			if (carry)
			{
				v33_block(0x017AB);
				unk_E092D = (uint8_t)aw;
				port_out16(0u, aw);
				v33_block(0x017B1);
				*p_aw = aw;
				*p_bw = bw;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
			v33_block(0x01793);
			t2 = (aw >> 8) & (aw >> 8);
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t2 >> 7;
			zero = t2 == 0u;
			parity = parity8(t2);
			if (t2 == 0u)
			{
				v33_block(0x017B1);
				*p_aw = aw;
				*p_bw = bw;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
			v33_block(0x01797);
			unk_E092E = (uint8_t)aw;
			aw = aw >> 8;
			unk_E092F |= 1u;
			t3 = aw + 1u;
			overflow = (uint32_t)(int8_t)aw - (int8_t)0xFFu != (uint32_t)(int8_t)(aw + 1u);
			aux_carry = ((aw ^ 0xFFu ^ t3) >> 4) & 1u;
			negative = t3 >> 7;
			zero = t3 == 0u;
			parity = parity8(t3);
			carry = aw < 0xFFu;
			if (zero)
			{
				v33_block(0x017AB);
				unk_E092D = (uint8_t)aw;
				port_out16(0u, aw);
				v33_block(0x017B1);
				*p_aw = aw;
				*p_bw = bw;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
			v33_block(0x017A9);
			t4 = aw - 0x11u;
			overflow = (uint32_t)(int8_t)aw + (int8_t)0xEFu != (uint32_t)(int8_t)(aw - 0x11u);
			aux_carry = ((aw ^ 0xEFu ^ t4) >> 4) & 1u;
			negative = t4 >> 7;
			zero = t4 == 0u;
			parity = parity8(t4);
			carry = (uint8_t)(aw - 0x11u) < aw;
			aw = t4;
			v33_block(0x017AB);
			unk_E092D = (uint8_t)aw;
			port_out16(0u, aw);
			v33_block(0x017B1);
			*p_aw = aw;
			*p_bw = bw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x01748);
		aw = port_in16(8u);
		sub_017B2(&aw, &cw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0174D);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0174F);
			*p_aw = aw;
			*p_cw = (*p_cw & 0xFF00u) | cw;
			*p_bw = bw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x01750);
		if ((unk_E092F & 2u) == 0u)
		{
			v33_block(0x0175C);
			unk_E092F |= 2u;
			unk_E0974 = 3u;
			port_out16(0xC0u, 0u);
			unk_E0930 = 0xFFu;
			unk_E0976 = 0x165Au;
			unk_E092F |= 1u;
			aw = 0xFFu;
			unk_E092E = 0xFFu;
			sub_01865((uint8_t)aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x01788);
			*p_aw = aw;
			*p_cw = (*p_cw & 0xFF00u) | cw;
			*p_bw = bw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x01758);
		sub_01832(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x0175B);
		*p_aw = aw;
		*p_cw = (*p_cw & 0xFF00u) | cw;
		*p_bw = bw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01714);
	cw_2 = unk_E0974;
	carry = 0u;
	zero = (cw_2 & cw_2) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01731);
		t5 = cw_2 - 1u;
		overflow = cw_2 == 0x80u;
		aux_carry = ((t5 ^ cw_2) >> 4) & 1u;
		negative = t5 >> 7;
		zero = t5 == 0u;
		parity = parity8(t5);
		cw_2 = t5;
		unk_E0974 = (uint8_t)cw_2;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0173A);
			aw = 1u;
			port_out16(0xC0u, 1u);
		}
		v33_block(0x0173F);
		*p_aw = aw;
		*p_cw = (*p_cw & 0xFF00u) | cw_2;
		*p_bw = bw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x0171D);
	bw += 2u;
	unk_E0976 = bw;
	t6 = aw + 2u;
	overflow = (uint32_t)(int16_t)aw - (int16_t)0xFFFEu != (uint32_t)(int16_t)(aw + 2u);
	aux_carry = ((aw ^ 0xFFFEu ^ t6) >> 4) & 1u;
	negative = t6 >> 15;
	zero = t6 == 0u;
	parity = parity8((uint8_t)t6);
	carry = aw < 0xFFFEu;
	if (zero == 0u)
	{
		v33_block(0x0172A);
		unk_E092D = (uint8_t)aw;
		port_out16(0u, aw);
	}
	v33_block(0x01730);
	*p_aw = aw;
	*p_cw = (*p_cw & 0xFF00u) | cw_2;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_016DA(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x016DA);
	t1 = unk_E092A;
	overflow = (uint32_t)(int8_t)t1 - (int8_t)0u != (uint32_t)(int8_t)t1;
	aux_carry = ((t1 ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = t1 < 0u;
	if (t1 != 0u)
	{
		v33_block(0x016E2);
		unk_E092A--;
		bw = (uint32_t)unk_E092B << 1;
		aw = v33_read16((0xE0000u + (uint16_t)(bw + 0x8AAu)) & 0xFFFFFu);
		v33_cycles((bw + 0x8AAu) & 1u ? 7u : 5u);
		bw = ((bw >> 1) + 1u) & 0x3Fu;
		unk_E092B = (uint8_t)bw;
		t2 = bw | 1u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
	}
	v33_block(0x01706);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_017B2(uint16_t *p_aw, uint16_t *p_cw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0;

	v33_block(0x017B2);
	t1 = unk_E092F & 1u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (t1 == 0u)
	{
		v33_block(0x017F0);
		carry = 0u;
		*p_aw = aw;
		*p_cw = (*p_cw & 0xFF00u) | cw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x017BA);
	t2 = aw & aw;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (negative ^ 1u)
	{
		v33_block(0x017F0);
		carry = 0u;
		*p_aw = aw;
		*p_cw = (*p_cw & 0xFF00u) | cw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x017BE);
	cw = (uint8_t)aw;
	aw = (aw & 0x60u) | ((uint32_t)unk_E0930 << 8);
	zero = (uint8_t)((aw >> 8) + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x017CC);
		aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)aw << 8);
	}
	v33_block(0x017CE);
	t3 = aw - (aw >> 8);
	overflow = (uint32_t)(int8_t)aw - (int8_t)(aw >> 8) != (uint32_t)(int8_t)(aw - (aw >> 8));
	aux_carry = ((uint8_t)(aw ^ (aw >> 8) ^ t3) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	if (zero ^ 1u)
	{
		v33_block(0x017F0);
		carry = 0u;
		*p_aw = aw;
		*p_cw = (*p_cw & 0xFF00u) | cw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x017D2);
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + 0x20u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) & 0x60u) << 8);
	unk_E0930 = aw >> 8;
	unk_E092F &= ~1u;
	cw = cw & 0x1Fu;
	zero = (uint8_t)(cw - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x017EB);
		t4 = cw - 2u;
		overflow = (uint32_t)(int8_t)cw - (int8_t)2u != (uint32_t)(int8_t)(cw - 2u);
		aux_carry = ((cw ^ 2u ^ t4) >> 4) & 1u;
		negative = t4 >> 7;
		zero = t4 == 0u;
		parity = parity8(t4);
		if (zero == 0u)
		{
			v33_block(0x017F0);
			carry = 0u;
			*p_aw = aw;
			*p_cw = (*p_cw & 0xFF00u) | cw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x0180D);
		unk_E0930 = 0u;
		v33_block(0x01813);
		carry = 1u;
		*p_aw = aw;
		*p_cw = (*p_cw & 0xFF00u) | cw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x017F2);
	aw = (aw & ~0xFFu) | unk_E092E;
	t5 = aw + 1u;
	overflow = (uint32_t)(int8_t)aw - (int8_t)0xFFu != (uint32_t)(int8_t)(aw + 1u);
	aux_carry = ((uint8_t)(aw ^ 0xFFu ^ t5) >> 4) & 1u;
	negative = t5 >> 7;
	zero = t5 == 0u;
	parity = parity8(t5);
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x017FA);
		t6 = unk_E092D;
		t7 = t6 + 1u;
		overflow = (uint32_t)(int8_t)t6 - (int8_t)0xFFu != (uint32_t)(int8_t)(t6 + 1u);
		aux_carry = ((t6 ^ 0xFFu ^ t7) >> 4) & 1u;
		negative = t7 >> 7;
		zero = t7 == 0u;
		parity = parity8(t7);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x01802);
			t8 = unk_E092F | 1u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t8 >> 7;
			zero = t8 == 0u;
			parity = parity8(t8);
			unk_E092F = t8;
		}
	}
	v33_block(0x01808);
	port_out8(0u, (uint8_t)aw);
	v33_block(0x01813);
	carry = 1u;
	*p_aw = aw;
	*p_cw = (*p_cw & 0xFF00u) | cw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void irq_sound_reply(void)
{
	uint32_t carry = 0, parity = 0, aux_carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t aw = 0, ignored16 = 0;

	v33_block(0x01815);
	v33_interrupts(1u);
	aw = port_in16(8u);
	sub_017B2(&aw, &ignored16, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01822);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x01824);
		unk_E092F &= ~2u;
	}
	v33_block(0x0182A);
}

void sub_01832(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;

	do
	{
		v33_block(0x01832);
		sub_0183A(&aw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x01835);
	} while (zero);
	v33_block(0x01837);
	port_out16(0u, aw);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0183A(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x0183A);
	t1 = unk_E0971;
	overflow = (uint32_t)(int8_t)t1 - (int8_t)0u != (uint32_t)(int8_t)t1;
	aux_carry = ((t1 ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = t1 < 0u;
	if (t1 != 0u)
	{
		v33_block(0x01842);
		unk_E0971--;
		bw = unk_E0972;
		aw = v33_read8((0xE0000u + (uint16_t)(bw + 0x931u)) & 0xFFFFFu);
		bw = (bw + 1u) & 0x3Fu;
		unk_E0972 = (uint8_t)bw;
		t2 = bw | 1u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
	}
	v33_block(0x01864);
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01865(uint8_t aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	v33_block(0x01865);
	t1 = unk_E0971;
	t2 = t1 - 0x40u;
	overflow = (uint32_t)(int8_t)t1 - (int8_t)0x40u != (uint32_t)(int8_t)(t1 - 0x40u);
	aux_carry = ((t1 ^ 0x40u ^ t2) >> 4) & 1u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	carry = t1 < 0x40u;
	if (t1 != 0x40u)
	{
		v33_block(0x0186D);
		bw = unk_E0973;
		v33_write8((0xE0000u + (uint16_t)(bw + 0x931u)) & 0xFFFFFu, aw);
		bw = (bw + 1u) & 0x3Fu;
		unk_E0973 = (uint8_t)bw;
		unk_E0971++;
		t3 = bw | 1u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
	}
	v33_block(0x0188D);
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_018BE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x018BE);
	unk_E0978 = 0u;
	zero = (unk_E079A & 0x400u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x0192A);
		unk_E0982 = 0x998u;
		unk_E0988 = 0x99Eu;
		unk_E098E = 0x9A4u;
		unk_E0994 = 0x9AAu;
		unk_E0984 = 0x97Cu;
		unk_E098A = 0x97Cu;
		unk_E0990 = 0x97Cu;
		unk_E0996 = 0x97Cu;
		unk_E099C = 0x9B0u;
		unk_E09A2 = 0x9B1u;
		unk_E09A8 = 0x9B2u;
		unk_E09AE = 0x9B3u;
	}
	else
	{
		v33_block(0x018CE);
		zero = (unk_E079A & 0x800u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x018FD);
			unk_E0982 = 0x998u;
			unk_E0988 = 0x99Eu;
			unk_E0984 = 0x97Cu;
			unk_E098A = 0x97Eu;
			unk_E099C = 0x9B0u;
			unk_E09A2 = 0x9B0u;
		}
		else
		{
			v33_block(0x018D7);
			unk_E0982 = 0x998u;
			unk_E0988 = 0x998u;
			unk_E0984 = 0x97Cu;
			unk_E098A = 0x97Eu;
			unk_E099C = 0x9B0u;
		}
	}
	v33_block(0x0197E);
	zero = (unk_E079A & 0x400u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01990);
		bw = unk_E079A & ~0xFFFu;
		bw = ((uint32_t)bw << 4) | (bw >> 12);
		zero = (uint16_t)(bw - 0xEu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x019A1);
			unk_E07B0 |= 4u;
		}
		v33_block(0x019A8);
		zero = (uint16_t)(bw - 0xFu) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x019AD);
			unk_E07B0 |= 2u;
		}
		v33_block(0x019B4);
		t1 = bw * 2u;
		overflow = (int16_t)bw * 2u != (uint32_t)(int16_t)(bw * 2u);
		aux_carry = (t1 >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8(t1);
		carry = (int16_t)bw < 0;
		bw = t1;
		aw = v33_read16((uint16_t)(bw + 0x189Eu));
		v33_cycles((bw + 0x189Eu) & 1u ? 7u : 5u);
		unk_E0998 = aw;
		unk_E099E = aw;
		unk_E09A4 = aw;
		unk_E09AA = aw;
	}
	else
	{
		v33_block(0x01987);
		zero = (unk_E079A & 0x800u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x01990);
			bw = unk_E079A & ~0xFFFu;
			bw = ((uint32_t)bw << 4) | (bw >> 12);
			zero = (uint16_t)(bw - 0xEu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x019A1);
				unk_E07B0 |= 4u;
			}
			v33_block(0x019A8);
			zero = (uint16_t)(bw - 0xFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x019AD);
				unk_E07B0 |= 2u;
			}
			v33_block(0x019B4);
			t1 = bw * 2u;
			overflow = (int16_t)bw * 2u != (uint32_t)(int16_t)(bw * 2u);
			aux_carry = (t1 >> 4) & 1u;
			negative = t1 >> 15;
			zero = t1 == 0u;
			parity = parity8(t1);
			carry = (int16_t)bw < 0;
			bw = t1;
			aw = v33_read16((uint16_t)(bw + 0x189Eu));
			v33_cycles((bw + 0x189Eu) & 1u ? 7u : 5u);
			unk_E0998 = aw;
			unk_E099E = aw;
			unk_E09A4 = aw;
			unk_E09AA = aw;
			v33_block(0x019FC);
			*p_aw = aw;
			*p_cw = cw;
			*p_bw = bw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x019CE);
		bw = unk_E079A & ~0xFFFu;
		bw = ((uint32_t)bw << 4) | (bw >> 12);
		cw = bw;
		bw = (bw & 3u) * 2u;
		aw = v33_read16((uint16_t)(bw + 0x188Eu));
		v33_cycles((bw + 0x188Eu) & 1u ? 7u : 5u);
		unk_E0998 = aw;
		aux_carry = 0u;
		bw = cw & 0xCu;
		t2 = bw >> 1;
		carry = bw & 1u;
		overflow = (bw ^ t2) >> 15;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8(t2);
		bw = t2;
		aw = v33_read16((uint16_t)(bw + 0x1896u));
		v33_cycles((bw + 0x1896u) & 1u ? 7u : 5u);
		unk_E099E = aw;
	}
	v33_block(0x019FC);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_019FD(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, dw = 0;
	uint8_t t2 = 0, t5 = 0, t8 = 0, t9 = 0, t10 = 0;
	uint32_t t1 = 0, t3 = 0, t4 = 0, t6 = 0, t7 = 0;

	v33_block(0x019FD);
	unk_E097A++;
	aw = unk_E07A0;
	t1 = ((((carry << 16) | aw) << 14) | (((carry << 16) | aw) >> 3)) & 0x1FFFFu;
	carry = t1 >> 16;
	t2 = unk_E0980;
	t3 = ((((carry << 8) | t2) << 1) | (((carry << 8) | t2) >> 8)) & 0x1FFu;
	carry = t3 >> 8;
	unk_E0980 = t3;
	t4 = ((((carry << 16) | (uint16_t)t1) << 16) | (((carry << 16) | (uint16_t)t1) >> 1)) & 0x1FFFFu;
	carry = t4 >> 16;
	t5 = unk_E0986;
	t6 = ((((carry << 8) | t5) << 1) | (((carry << 8) | t5) >> 8)) & 0x1FFu;
	carry = t6 >> 8;
	unk_E0986 = t6;
	t7 = ((((carry << 16) | (uint16_t)t4) << 16) | (((carry << 16) | (uint16_t)t4) >> 1)) & 0x1FFFFu;
	carry = t7 >> 16;
	aw = (uint16_t)t7;
	t8 = unk_E09B4;
	unk_E09B4 = ((((carry << 8) | t8) << 1) | (((carry << 8) | t8) >> 8)) & 0x1FFu;
	if ((unk_E079A & 0x400u) != 0u)
	{
		v33_block(0x01A25);
		if ((unk_E079A & 0x200u) != 0u)
		{
			v33_block(0x01A2E);
			aw = unk_E07A6;
			aw = aw & ~0xEFu;
			carry = (uint8_t)(aw - 1u) < (uint8_t)aw;
			t9 = unk_E098C;
			unk_E098C = ((((carry << 8) | t9) << 1) | (((carry << 8) | t9) >> 8)) & 0x1FFu;
			aw = ((aw >> 8) & 0x10u) << 8;
			carry = (uint8_t)((aw >> 8) - 1u) < aw >> 8;
			aw = (uint32_t)(uint8_t)((aw >> 8) - 1u) << 8;
			t10 = unk_E0992;
			unk_E0992 = ((((carry << 8) | t10) << 1) | (((carry << 8) | t10) >> 8)) & 0x1FFu;
		}
	}
	v33_block(0x01A46);
	bp = 0x980u;
	sub_01A65(&bw, &bp, &iy);
	v33_block(0x01A4C);
	bp = 0x986u;
	sub_01A65(&bw, &bp, &iy);
	v33_block(0x01A52);
	bp = 0x98Cu;
	sub_01A65(&bw, &bp, &iy);
	v33_block(0x01A58);
	bp = 0x992u;
	sub_01A65(&bw, &bp, &iy);
	v33_block(0x01A5E);
	dw = sub_01A82();
	v33_block(0x01A61);
	sub_01AC8(&aw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01A64);
	*p_aw = aw;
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

void sub_01A65(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t zero = 0;
	uint16_t t1 = 0;

	v33_block(0x01A65);
	zero = (uint8_t)((v33_read8((0xE0000u + bp) & 0xFFFFFu) & 0xFu) - 3u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01A6E);
		unk_E0978 = 1u;
		bw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
		v33_cycles((bp + 4u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + bw) & 0xFFFFFu, v33_read16((0xE0000u + bw) & 0xFFFFFu) + 1u);
		t1 = bp + 2u;
		bp = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		iy = sub_01C18(bp, iy);
	}
	v33_block(0x01A81);
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
}

uint16_t sub_01A82(void)
{
	uint32_t zero = 0;
	uint16_t dw = 0;

	v33_block(0x01A82);
	dw = unk_E097A;
	zero = (dw & 0xFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01AC7);
		return dw;
	}
	v33_block(0x01A8D);
	if ((dw & 0x10u) != 0u)
	{
		v33_block(0x01A93);
		unk_E07A2 &= ~3u;
		v33_block(0x01AC7);
		return dw;
	}
	v33_block(0x01A9D);
	if (unk_E097C != 0u)
	{
		v33_block(0x01AA6);
		unk_E097C--;
		unk_E07A2 |= 1u;
	}
	v33_block(0x01AB2);
	if (unk_E097E == 0u)
	{
		v33_block(0x01AC7);
		return dw;
	}
	v33_block(0x01ABB);
	unk_E097E--;
	unk_E07A2 |= 2u;
	v33_block(0x01AC7);
	return dw;
}

void sub_01AC8(uint16_t *p_aw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw_2 = 0;
	uint8_t t1 = 0, t2 = 0, t4 = 0;
	uint16_t t3 = 0;

	v33_block(0x01AC8);
	aw = (aw & ~0xFFu) | unk_E09B4;
	aw = aw & ~0xF0u;
	t1 = aw - 3u;
	overflow = (uint32_t)(int8_t)aw - (int8_t)3u != (uint32_t)(int8_t)(aw - 3u);
	aux_carry = ((uint8_t)(aw ^ 3u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = (uint8_t)aw < 3u;
	if (zero == 0u)
	{
		v33_block(0x01AD2);
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01AD3);
	zero = (unk_E079A & 0x400u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01ADC);
		aw = (aw & ~0xFFu) | unk_E09B0;
		aw = (aw & ~0xFFu) | (uint8_t)(aw + 1u);
		t2 = aw - 0x64u;
		overflow = (uint32_t)(int8_t)aw - (int8_t)0x64u != (uint32_t)(int8_t)(aw - 0x64u);
		aux_carry = ((uint8_t)(aw ^ 0x64u ^ t2) >> 4) & 1u;
		negative = t2 >> 7;
		zero = t2 == 0u;
		parity = parity8(t2);
		carry = (uint8_t)aw < 0x64u;
		if (carry == 0u)
		{
			v33_block(0x01AE6);
			aw = (aw & ~0xFFu) | 0x63u;
		}
		v33_block(0x01AE8);
		unk_E09B0 = (uint8_t)aw;
		unk_E0978 = 1u;
		*p_aw = aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01AF4);
	bw_2 = 0xFFFFu;
	aw_2 = unk_E07A4;
	if ((aw_2 & 0xC0u) != 0u)
	{
		v33_block(0x01AFF);
		bw_2 = 0x9B0u;
	}
	v33_block(0x01B02);
	if (((aw_2 >> 8) & 0xC0u) != 0u)
	{
		v33_block(0x01B07);
		bw_2 = 0x9B1u;
	}
	v33_block(0x01B0A);
	aw_2 = unk_E07A6;
	if ((aw_2 & 0xC0u) != 0u)
	{
		v33_block(0x01B12);
		bw_2 = 0x9B2u;
	}
	v33_block(0x01B15);
	if (((aw_2 >> 8) & 0xC0u) != 0u)
	{
		v33_block(0x01B1A);
		bw_2 = 0x9B3u;
	}
	v33_block(0x01B1D);
	aw_2 = unk_E07A0;
	if ((aw_2 & 1u) != 0u)
	{
		v33_block(0x01B26);
		bw_2 = 0x9B0u;
	}
	v33_block(0x01B29);
	if ((aw_2 & 2u) != 0u)
	{
		v33_block(0x01B2E);
		bw_2 = 0x9B1u;
	}
	v33_block(0x01B31);
	t3 = bw_2 + 1u;
	overflow = (uint32_t)(int16_t)bw_2 - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bw_2 + 1u);
	aux_carry = ((bw_2 ^ 0xFFFFu ^ t3) >> 4) & 1u;
	negative = t3 >> 15;
	zero = t3 == 0u;
	parity = parity8((uint8_t)t3);
	carry = bw_2 < 0xFFFFu;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01B36);
		*p_aw = aw_2;
		*p_bw = bw_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01B37);
	aw_2 = (aw_2 & ~0xFFu) | v33_read8((0xE0000u + bw_2) & 0xFFFFFu);
	aw_2 = (aw_2 & ~0xFFu) | (uint8_t)(aw_2 + 1u);
	t4 = aw_2 - 0x64u;
	overflow = (uint32_t)(int8_t)aw_2 - (int8_t)0x64u != (uint32_t)(int8_t)(aw_2 - 0x64u);
	aux_carry = ((uint8_t)(aw_2 ^ 0x64u ^ t4) >> 4) & 1u;
	negative = t4 >> 7;
	zero = t4 == 0u;
	parity = parity8(t4);
	carry = (uint8_t)aw_2 < 0x64u;
	if (carry == 0u)
	{
		v33_block(0x01B40);
		aw_2 = (aw_2 & ~0xFFu) | 0x63u;
	}
	v33_block(0x01B42);
	v33_write8((0xE0000u + bw_2) & 0xFFFFFu, (uint8_t)aw_2);
	unk_E0978 = 1u;
	*p_aw = aw_2;
	*p_bw = bw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01B4D(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint8_t bw = (uint8_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw_2 = 0, cw = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0;

	v33_block(0x01B4D);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x01B52);
		error_screen();
	}
	v33_block(0x01B53);
	t1 = (bw & 0xFFu) * 6u + 0x982u;
	bw_2 = v33_read16((0xE0000u + t1) & 0xFFFFFu);
	v33_cycles(t1 & 1u ? 7u : 5u);
	aw = v33_read8((0xE0000u + bw_2) & 0xFFFFFu) | ((uint32_t)v33_read8((0xE0000u + (uint16_t)(bw_2 + 1u)) & 0xFFFFFu) << 8);
	cw = (uint8_t)((aw >> 8) - v33_read8((0xE0000u + (uint16_t)(bw_2 + 2u)) & 0xFFFFFu));
	t2 = cw - (aw >> 8);
	overflow = (uint32_t)(int8_t)cw - (int8_t)(aw >> 8) != (uint32_t)(int8_t)(cw - (aw >> 8));
	aux_carry = ((cw ^ (aw >> 8) ^ t2) >> 4) & 1u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	carry = cw < aw >> 8;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01B71);
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = 0u;
		zero = 0u == 0u;
		parity = parity8(0u);
		cw = 0u;
	}
	v33_block(0x01B73);
	*p_aw = aw;
	*p_cw = (*p_cw & 0xFF00u) | cw;
	*p_bw = bw_2;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01B74(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint8_t t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0, t10 = 0, t11 = 0;
	uint16_t t1 = 0;

	v33_block(0x01B74);
	aw = 1u;
	t1 = unk_E07B0 & 2u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x01BBC);
		carry = 1u;
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01B7F);
	if ((unk_E07B0 & 4u) != 0u)
	{
		v33_block(0x01B88);
		aw = 2u;
	}
	v33_block(0x01B8A);
	zero = (unk_E079A & 0x400u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01B93);
		t2 = unk_E09B0;
		t3 = aw - t2;
		overflow = (uint32_t)(int8_t)aw - (int8_t)t2 != (uint32_t)(int8_t)(aw - t2);
		aux_carry = ((aw ^ t2 ^ t3) >> 4) & 1u;
		negative = t3 >> 7;
		zero = t3 == 0u;
		parity = parity8(t3);
		if (zero | (negative != overflow))
		{
			v33_block(0x01BBC);
			carry = 1u;
			*p_aw = (*p_aw & 0xFF00u) | aw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x01B9A);
		v33_block(0x01BBE);
		carry = 0u;
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01B9D);
	t4 = unk_E09B0;
	t5 = aw - t4;
	overflow = (uint32_t)(int8_t)aw - (int8_t)t4 != (uint32_t)(int8_t)(aw - t4);
	aux_carry = ((aw ^ t4 ^ t5) >> 4) & 1u;
	negative = t5 >> 7;
	zero = t5 == 0u;
	parity = parity8(t5);
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x01BA4);
		t6 = unk_E09B1;
		t7 = aw - t6;
		overflow = (uint32_t)(int8_t)aw - (int8_t)t6 != (uint32_t)(int8_t)(aw - t6);
		aux_carry = ((aw ^ t6 ^ t7) >> 4) & 1u;
		negative = t7 >> 7;
		zero = t7 == 0u;
		parity = parity8(t7);
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x01BAB);
			t8 = unk_E09B2;
			t9 = aw - t8;
			overflow = (uint32_t)(int8_t)aw - (int8_t)t8 != (uint32_t)(int8_t)(aw - t8);
			aux_carry = ((aw ^ t8 ^ t9) >> 4) & 1u;
			negative = t9 >> 7;
			zero = t9 == 0u;
			parity = parity8(t9);
			if ((zero | (negative != overflow)) == 0u)
			{
				v33_block(0x01BB2);
				t10 = unk_E09B3;
				t11 = aw - t10;
				overflow = (uint32_t)(int8_t)aw - (int8_t)t10 != (uint32_t)(int8_t)(aw - t10);
				aux_carry = ((aw ^ t10 ^ t11) >> 4) & 1u;
				negative = t11 >> 7;
				zero = t11 == 0u;
				parity = parity8(t11);
				if ((zero | (negative != overflow)) == 0u)
				{
					v33_block(0x01BB9);
					v33_block(0x01BBE);
					carry = 0u;
					*p_aw = (*p_aw & 0xFF00u) | aw;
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
	v33_block(0x01BBC);
	carry = 1u;
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01BC0(uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0;

	v33_block(0x01BC0);
	zero = (unk_E07B0 & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01BFF);
		t1 = unk_E1CE9;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 7;
		zero = t1 == 0u;
		parity = parity8(t1);
		if (zero ^ 1u)
		{
			v33_block(0x01BFD);
			carry = 1u;
			*p_cw = cw;
			*p_bw = bw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x01C07);
		v33_block(0x01BFB);
		carry = 0u;
		*p_cw = cw;
		*p_bw = bw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01BC9);
	t2 = unk_E09B0;
	overflow = 0u;
	aux_carry = 0u;
	negative = t2 >> 7;
	zero = t2 == 0u;
	parity = parity8(t2);
	if (zero ^ 1u)
	{
		v33_block(0x01BFD);
		carry = 1u;
		*p_cw = cw;
		*p_bw = bw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01BD1);
	t3 = unk_E09B1;
	overflow = 0u;
	aux_carry = 0u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	if (zero ^ 1u)
	{
		v33_block(0x01BFD);
		carry = 1u;
		*p_cw = cw;
		*p_bw = bw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01BD9);
	t4 = unk_E09B2;
	overflow = 0u;
	aux_carry = 0u;
	negative = t4 >> 7;
	zero = t4 == 0u;
	parity = parity8(t4);
	if (zero ^ 1u)
	{
		v33_block(0x01BFD);
		carry = 1u;
		*p_cw = cw;
		*p_bw = bw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01BE1);
	t5 = unk_E09B3;
	overflow = 0u;
	aux_carry = 0u;
	negative = t5 >> 7;
	zero = t5 == 0u;
	parity = parity8(t5);
	if (zero ^ 1u)
	{
		v33_block(0x01BFD);
		carry = 1u;
		*p_cw = cw;
		*p_bw = bw;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01BE9);
	bw = 0x998u;
	cw = 4u;
	do
	{
		v33_block(0x01BEF);
		t6 = v33_read8((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu);
		overflow = 0u;
		aux_carry = 0u;
		negative = t6 >> 7;
		zero = t6 == 0u;
		parity = parity8(t6);
		if (zero ^ 1u)
		{
			v33_block(0x01BFD);
			carry = 1u;
			*p_cw = cw;
			*p_bw = bw;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x01BF6);
		overflow = (uint32_t)(int16_t)bw + (int16_t)6u != (uint32_t)(int16_t)(bw + 6u);
		aux_carry = ((uint16_t)(bw ^ 6u ^ (bw + 6u)) >> 4) & 1u;
		negative = (uint16_t)(bw + 6u) >> 15;
		zero = (uint16_t)(bw + 6u) == 0u;
		parity = parity8((uint8_t)(bw + 6u));
		bw += 6u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x01BFB);
	carry = 0u;
	*p_cw = cw;
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01C09(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0;
	uint16_t t1 = 0;

	v33_block(0x01C09);
	aw = unk_E0978;
	unk_E0978 = 0u;
	t1 = aw & aw;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	if (t1 == 0u)
	{
		v33_block(0x01C16);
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
	v33_block(0x01C14);
	carry = 1u;
	*p_aw = aw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

uint16_t sub_01C18(uint16_t bp, uint16_t iy)
{
	uint32_t carry = 0;
	uint8_t aw = 0;

	v33_block(0x01C18);
	aw = (uint8_t)(v33_read8((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) + 1u);
	carry = aw < v33_read8((0xE0000u + (uint16_t)(bp + 1u)) & 0xFFFFFu);
	if (carry)
	{
		v33_block(0x01C36);
		v33_write8((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw);
		return iy;
	}
	v33_block(0x01C22);
	aw = v33_read8((0xE0000u + bp) & 0xFFFFFu);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	aw += v33_read8((0xE0000u + iy) & 0xFFFFFu);
	carry = aw < 0x63u;
	if (carry == 0u)
	{
		v33_block(0x01C2F);
		aw = 0x63u;
	}
	v33_block(0x01C31);
	v33_write8((0xE0000u + iy) & 0xFFFFFu, aw);
	aw = 0u;
	v33_block(0x01C36);
	v33_write8((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw);
	return iy;
}

void sub_01C3A(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0;
	uint8_t t1 = 0;

	v33_block(0x01C3A);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x01C3F);
		error_screen();
	}
	v33_block(0x01C40);
	bp = 0x9B0u;
	if ((unk_E079A & 0x400u) != 0u)
	{
		v33_block(0x01C4C);
		bw &= 0xFFu;
		bp += bw;
	}
	v33_block(0x01C50);
	aw = v33_read8((0xE0000u + bp) & 0xFFFFFu);
	t1 = aw - 0x64u;
	overflow = (uint32_t)(int8_t)aw - (int8_t)0x64u != (uint32_t)(int8_t)(aw - 0x64u);
	aux_carry = ((aw ^ 0x64u ^ t1) >> 4) & 1u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	carry = aw < 0x64u;
	if (carry == 0u)
	{
		v33_block(0x01C57);
		error_screen();
	}
	v33_block(0x01C58);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_bw = (*p_bw & 0xFFu) | bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01C59(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0;

	v33_block(0x01C59);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x01C5E);
		error_screen();
	}
	v33_block(0x01C5F);
	dw = 1u;
	if ((unk_E07B0 & 4u) == 0u)
	{
		sub_01C6C((uint8_t)dw, &aw, &cw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_cw = (*p_cw & 0xFF00u) | cw;
		*p_dw = (*p_dw & 0xFF00u) | dw;
		*p_bw = (*p_bw & 0xFFu) | bw;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01C6A);
	dw = 2u;
	sub_01C6C((uint8_t)dw, &aw, &cw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_cw = (*p_cw & 0xFF00u) | cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bw = (*p_bw & 0xFFu) | bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01C6C(uint8_t dw, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw_2 = 0;
	uint8_t t2 = 0, t3 = 0, t4 = 0;
	uint16_t t1 = 0;

	v33_block(0x01C6C);
	t1 = unk_E07B0 & 2u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x01CA9);
		cw_2 = (uint8_t)bw;
		zero = (unk_E1CE9 & shl32(1u, (int)(cw_2 & 7u))) == 0u;
		carry = 0u;
		overflow = 0u;
		if (zero ^ 1u)
		{
			v33_block(0x01CA4);
			aw = unk_E07AC;
			*p_aw = (*p_aw & 0xFF00u) | aw;
			*p_cw = (*p_cw & 0xFF00u) | cw_2;
			*p_bw = (*p_bw & 0xFFu) | bw;
			*p_bp = bp;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x01CB3);
		aw = 0xFFu;
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_cw = (*p_cw & 0xFF00u) | cw_2;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01C75);
	t2 = dw - 2u;
	overflow = (uint32_t)(int8_t)dw - (int8_t)2u != (uint32_t)(int8_t)(dw - 2u);
	negative = t2 >> 7;
	zero = t2 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x01C7A);
		error_screen();
	}
	v33_block(0x01C7B);
	overflow = (uint8_t)dw == 0x80u;
	negative = (uint8_t)(dw - 1u) >> 7;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x01C80);
		error_screen();
	}
	v33_block(0x01C81);
	sub_01C3A(&aw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01C86);
	t3 = aw - dw;
	overflow = (uint32_t)(int8_t)aw - (int8_t)dw != (uint32_t)(int8_t)(aw - dw);
	aux_carry = ((uint8_t)(aw ^ dw ^ t3) >> 4) & 1u;
	negative = t3 >> 7;
	zero = t3 == 0u;
	parity = parity8(t3);
	carry = (uint8_t)aw < (uint8_t)dw;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x01C8A);
		aw = 0xFFu;
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_bw = (*p_bw & 0xFFu) | bw;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01C8D);
	cw_2 = (uint8_t)bw;
	zero = (unk_E1CE9 & shl32(1u, (int)(cw_2 & 7u))) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01C9A);
		v33_write8((0xE0000u + bp) & 0xFFFFFu, v33_read8((0xE0000u + bp) & 0xFFFFFu) - dw);
		t4 = v33_read8((0xE0000u + bp) & 0xFFFFFu);
		overflow = (uint32_t)(int8_t)t4 - (int8_t)0u != (uint32_t)(int8_t)t4;
		aux_carry = ((t4 ^ t4) >> 4) & 1u;
		negative = t4 >> 7;
		zero = t4 == 0u;
		parity = parity8(t4);
		carry = t4 < 0u;
		if ((negative != overflow) ^ 1u)
		{
			v33_block(0x01CA4);
			aw = unk_E07AC;
			*p_aw = (*p_aw & 0xFF00u) | aw;
			*p_cw = (*p_cw & 0xFF00u) | cw_2;
			*p_bw = (*p_bw & 0xFFu) | bw;
			*p_bp = bp;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x01CA3);
		error_screen();
		v33_block(0x01CA4);
		aw = unk_E07AC;
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_cw = (*p_cw & 0xFF00u) | cw_2;
		*p_bw = (*p_bw & 0xFFu) | bw;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01C97);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	aw = 0u;
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_cw = (*p_cw & 0xFF00u) | cw_2;
	*p_bw = (*p_bw & 0xFFu) | bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01CB6(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, dw = 0;

	v33_block(0x01CB6);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x01CBB);
		error_screen();
	}
	v33_block(0x01CBC);
	dw = 1u;
	sub_01C6C((uint8_t)dw, &aw, &cw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_cw = (*p_cw & 0xFF00u) | cw;
	*p_dw = (*p_dw & 0xFF00u) | dw;
	*p_bw = (*p_bw & 0xFFu) | bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01D23(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, cw = 0, ix = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x01D23);
	saved_ds0 = ds0;
	ds0 = 0u;
	ix = 0x1CFCu;
	sub_011B1(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01D30);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01D32(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, ix = 0;
	uint16_t stack = 0, saved_aw = 0;

	v33_block(0x01D32);
	stack = aw;
	aw = aw >> 8;
	saved_aw = aw;
	sub_011E0(dw, ds1, &aw, &ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01D3D);
	ix = 0x1CC0u;
	sub_011B1(ds1, direction, &ignored16_2, &ignored16, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01D45);
	ix = 0x1CD4u;
	zero = (uint16_t)(saved_aw - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x01D4E);
		ix = 0x1CD2u;
	}
	v33_block(0x01D51);
	sub_011B1(ds1, direction, &ignored16_2, &ignored16, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01D56);
	aw_2 = stack & 0xFFu;
	stack = aw_2;
	sub_011E0(dw, ds1, &aw_2, &ignored16, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01D5F);
	ix = 0x1CC6u;
	sub_011B1(ds1, direction, &ignored16_2, &ignored16, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01D67);
	ix = 0x1CD4u;
	zero = (uint16_t)(stack - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x01D70);
		ix = 0x1CD2u;
	}
	v33_block(0x01D73);
	sub_011B1(ds1, direction, &aw_2, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01D78);
	*p_aw = aw_2;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01D79(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw_2 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, ix_2 = 0;
	uint16_t saved_ds0 = 0, stack = 0, saved_bw = 0;
	uint16_t t1 = 0;

	v33_block(0x01D79);
	saved_ds0 = ds0;
	ds0 = 0u;
	aw = unk_E07B0;
	t1 = aw & 2u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x01DE3);
		v33_block(0x01DF1);
		ds0 = saved_ds0;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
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
	v33_block(0x01D87);
	zero = (aw & 4u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01DE6);
		ix = 0x1CD6u;
		sub_011B1(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x01DEE);
		v33_block(0x01DF1);
		ds0 = saved_ds0;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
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
	v33_block(0x01D8C);
	zero = (unk_E079A & 0x400u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01D9E);
		stack = bw;
		bw_2 = 0u;
		sub_01B4D(&aw, &ignored16, &bw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x01DA6);
		bw = stack;
		sub_01D32(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x01DAA);
		v33_block(0x01DF1);
		ds0 = saved_ds0;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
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
	v33_block(0x01D95);
	zero = (unk_E079A & 0x800u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01D9E);
		stack = bw;
		bw_2 = 0u;
		sub_01B4D(&aw, &ignored16, &bw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x01DA6);
		bw = stack;
		sub_01D32(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
		v33_block(0x01DAA);
		v33_block(0x01DF1);
		ds0 = saved_ds0;
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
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
	v33_block(0x01DAD);
	stack = bw;
	ix_2 = 0x1CCCu;
	sub_011B1(ds1, direction, &ignored16_2, &ignored16, &dw, &bw, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01DB6);
	saved_bw = bw;
	bw_2 = 0u;
	sub_01B4D(&aw, &ignored16, &bw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01DBE);
	bw_2 = saved_bw;
	sub_01D32(ds1, direction, &aw, &ignored16, &dw, &bw_2, &ignored16_3, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01DC2);
	bw_2 = (stack + 0x100u) & 0x3FFFu;
	ix_2 = 0x1CCFu;
	sub_011B1(ds1, direction, &ignored16_2, &ignored16, &dw, &bw_2, &ix_2, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01DD3);
	stack = bw_2;
	bw_2 = 1u;
	sub_01B4D(&aw, &ignored16, &bw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01DDC);
	bw = stack;
	sub_01D32(ds1, direction, &aw, &cw, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01DE0);
	v33_block(0x01DF1);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01DF3(uint16_t ds1, uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_ds0 = 0, saved_aw = 0;
	uint16_t t1 = 0;

	v33_block(0x01DF3);
	t1 = unk_E07B0 & 2u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x01E1D);
		*p_aw = aw;
		*p_cw = cw;
		*p_dw = dw;
		*p_bw = bw;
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
	v33_block(0x01DFC);
	saved_ds0 = ds0;
	saved_aw = aw;
	ds0 = 0u;
	ix = 0x1D15u;
	if ((unk_E07B0 & 4u) != 0u)
	{
		v33_block(0x01E0E);
		ix = 0x1D1Cu;
	}
	v33_block(0x01E11);
	sub_011B1(ds1, direction, &ignored16, &ignored16_2, &dw, &bw, &ix, &iy, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01E16);
	aw = saved_aw;
	sub_011E0(dw, ds1, &aw, &cw, &bw, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01E1C);
	ds0 = saved_ds0;
	v33_block(0x01E1D);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01E1E(uint16_t *p_aw, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, ix = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x01E1E);
	t1 = unk_E07B0 & 2u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8(t1);
	if (zero ^ 1u)
	{
		v33_block(0x01E54);
		ix = 3u;
		*p_ix = ix;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01E27);
	sub_01B74(&aw_2, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01E2C);
	if (carry)
	{
		v33_block(0x01E31);
		t2 = unk_E079A & 0x20u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8(t2);
		if (zero ^ 1u)
		{
			v33_block(0x01E50);
			ix = 2u;
			*p_aw = (*p_aw & 0xFF00u) | aw_2;
			*p_ix = ix;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x01E3A);
		t3 = unk_E079A & 0x200u;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		if (t3 != 0u)
		{
			v33_block(0x01E43);
			t4 = unk_E079A & 0x400u;
			carry = 0u;
			overflow = 0u;
			aux_carry = 0u;
			negative = t4 >> 15;
			zero = t4 == 0u;
			parity = parity8((uint8_t)t4);
			if (zero ^ 1u)
			{
				v33_block(0x01E50);
				ix = 2u;
				*p_aw = (*p_aw & 0xFF00u) | aw_2;
				*p_ix = ix;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
		}
		v33_block(0x01E4C);
		ix = 1u;
		*p_aw = (*p_aw & 0xFF00u) | aw_2;
		*p_ix = ix;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x01E2E);
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = 0u;
	zero = 0u == 0u;
	parity = parity8(0u);
	ix = 0u;
	*p_aw = (*p_aw & 0xFF00u) | aw_2;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01E58(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint16_t t2 = 0;
	uint32_t t1 = 0;

	v33_block(0x01E58);
	saved_ds0 = ds0;
	ds0 = 0xF900u;
	ds1 = 0xF880u;
	v33_write16(0xF9002u, 2u);
	bw = 8u;
	do
	{
		v33_block(0x01E6C);
		t1 = (uint16_t)(bw - 1u) * 0x100u;
		dw = (uint16_t)(t1 >> 16);
		v33_write16(((ds0 << 4) + 0x800u) & 0xFFFFFu, t1 | 0x1000u);
		cw = 0x400u;
		iy = 0u;
		aw = 0u;
		if (cw != 0u)
		{
			do
			{
				v33_repeat(0x01E82);
				v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
				iy += direction ? 0xFFFEu : 2u;
				cw--;
				v33_cycles(iy & 1u ? 5u : 3u);
			} while (cw != 0u);
		}
		v33_block(0x01E84);
		t2 = bw - 1u;
		zero = t2 == 0u;
		bw = t2;
	} while (zero ^ 1u);
	v33_block(0x01E87);
	v33_write16(((ds0 << 4) + 0x800u) & 0xFFFFFu, 0u);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, 0u);
	ds0 = saved_ds0;
	unk_E07A8 = 0u;
	aw = unk_E07A8 & ~6u;
	unk_E07A8 = aw;
	v33_write16(0xF9800u, aw);
	ds1 = 0xF880u;
	iy = 0u;
	aw = 0u;
	cw = 0x400u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x01EBF);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x01EC1);
	aw = (unk_E07A8 & ~6u) | 2u;
	unk_E07A8 = aw;
	v33_write16(0xF9800u, aw);
	ds1 = 0xF880u;
	iy = 0u;
	aw = 0u;
	cw = 0x400u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x01EE5);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x01EE7);
	unk_E07A8 &= ~6u;
	cw = 0x80u;
	bp = 0x9B6u;
	do
	{
		v33_block(0x01EF4);
		v33_write8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, 0u);
		bp += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x01EFD);
	cw = 0x40u;
	bp = 0xDBEu;
	do
	{
		v33_block(0x01F03);
		v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, 0xFFFFu);
		v33_write16((0xE0000u + bp) & 0xFFFFFu, 0u);
		overflow = (uint32_t)(int16_t)bp + (int16_t)4u != (uint32_t)(int16_t)(bp + 4u);
		aux_carry = ((uint16_t)(bp ^ 4u ^ (bp + 4u)) >> 4) & 1u;
		negative = (uint16_t)(bp + 4u) >> 15;
		zero = (uint16_t)(bp + 4u) == 0u;
		parity = parity8((uint8_t)(bp + 4u));
		carry = (uint16_t)(bp + 4u) < bp;
		bp += 4u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x01F12);
	AS16(unk_E0DBC) = 0u;
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_iy = iy;
	*p_ds1 = ds1;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_01F1A(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x01F1A);
	unk_E0DB6++;
	saved_ds0 = ds0;
	ds0 = 0x6000u;
	bp = 0x9B6u;
	aw = unk_E07A8 & ~6u;
	unk_E07A8 = aw;
	v33_write16(0xF9800u, aw);
	sub_01F68(direction, &ignored16, &ignored16_2, &dw, &bw, &bp, &ix, &iy, &ignored16_3, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01F43);
	aw = (unk_E07A8 & ~6u) | 2u;
	unk_E07A8 = aw;
	v33_write16(0xF9800u, aw);
	sub_01F68(direction, &aw, &cw, &dw, &bw, &bp, &ix, &iy, &ds1, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x01F5D);
	aw = (aw & ~0xFFu) | unk_E0DBC;
	unk_E0DBD = (uint8_t)aw;
	ds0 = saved_ds0;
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

void sub_01F68(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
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
	uint16_t aw = 0, cw = 0, ds1 = 0;
	uint16_t saved_cw = 0;

	v33_block(0x01F68);
	ds1 = 0xF880u;
	cw = 0x40u;
	zero = unk_E0DBC == 0u;
	if (zero ^ 1u)
	{
		do
		{
			v33_block(0x01F9F);
			saved_cw = cw;
			if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 4u) == 0u)
			{
				v33_block(0x01FC1);
				if (unk_E0DBD == 0u)
				{
					v33_block(0x01FCF);
					ix = v33_read16((0xE0000u + bp) & 0xFFFFFu);
					v33_cycles(bp & 1u ? 7u : 5u);
					sub_0202E(bp, ds1, direction, &dw, &bw, &ix, &iy);
				}
				else
				{
					v33_block(0x01FC9);
					if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 1u) != 0u)
					{
						v33_block(0x01FCF);
						ix = v33_read16((0xE0000u + bp) & 0xFFFFFu);
						v33_cycles(bp & 1u ? 7u : 5u);
						sub_0202E(bp, ds1, direction, &dw, &bw, &ix, &iy);
					}
				}
				v33_block(0x01FD5);
				if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 2u) != 0u)
				{
					v33_block(0x01FDB);
					ix = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
					v33_cycles((bp + 2u) & 1u ? 7u : 5u);
					sub_02041(bp, ds1, direction, &dw, &bw, &ix, &iy);
				}
			}
			else
			{
				v33_block(0x01FA6);
				if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 1u) != 0u)
				{
					v33_block(0x01FAC);
					ix = v33_read16((0xE0000u + bp) & 0xFFFFFu);
					v33_cycles(bp & 1u ? 7u : 5u);
					sub_01FEF(bp, ds1, direction, &ix, &iy);
				}
				v33_block(0x01FB2);
				if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 2u) != 0u)
				{
					v33_block(0x01FB8);
					ix = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
					v33_cycles((bp + 2u) & 1u ? 7u : 5u);
					sub_01FFB(bp, ds1, direction, &dw, &bw, &ix, &iy);
				}
				v33_block(0x01FBE);
			}
			v33_block(0x01FE1);
			bp += 8u;
			aw = ds1;
			overflow = (uint32_t)(int16_t)aw + (int16_t)2u != (uint32_t)(int16_t)(aw + 2u);
			aux_carry = ((uint16_t)(aw ^ 2u ^ (aw + 2u)) >> 4) & 1u;
			negative = (uint16_t)(aw + 2u) >> 15;
			zero = (uint16_t)(aw + 2u) == 0u;
			parity = parity8((uint8_t)(aw + 2u));
			carry = (uint16_t)(aw + 2u) < aw;
			aw += 2u;
			ds1 = aw;
			cw = saved_cw - 1u;
			v33_cycles(cw != 0u ? 6u : 3u);
		} while (cw != 0u);
		v33_block(0x01FEE);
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
	do
	{
		v33_block(0x01F78);
		saved_cw = cw;
		if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 1u) != 0u)
		{
			v33_block(0x01F7F);
			ix = v33_read16((0xE0000u + bp) & 0xFFFFFu);
			v33_cycles(bp & 1u ? 7u : 5u);
			sub_01FEF(bp, ds1, direction, &ix, &iy);
		}
		v33_block(0x01F85);
		if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x01F8B);
			ix = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
			v33_cycles((bp + 2u) & 1u ? 7u : 5u);
			sub_01FFB(bp, ds1, direction, &dw, &bw, &ix, &iy);
		}
		v33_block(0x01F91);
		bp += 8u;
		aw = ds1;
		overflow = (uint32_t)(int16_t)aw + (int16_t)2u != (uint32_t)(int16_t)(aw + 2u);
		aux_carry = ((uint16_t)(aw ^ 2u ^ (aw + 2u)) >> 4) & 1u;
		negative = (uint16_t)(aw + 2u) >> 15;
		zero = (uint16_t)(aw + 2u) == 0u;
		parity = parity8((uint8_t)(aw + 2u));
		carry = (uint16_t)(aw + 2u) < aw;
		aw += 2u;
		ds1 = aw;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x01F9E);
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

void sub_01FEF(uint16_t bp, uint16_t ds1, uint32_t direction, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t cw = 0, iy = 0;

	v33_block(0x01FEF);
	cw = 0x10u;
	iy = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x01FF4);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, v33_read16(((ds0 << 4) + ix) & 0xFFFFFu));
			iy += direction ? 0xFFFEu : 2u;
			ix += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles((uint16_t)(6u + ((uint32_t)((ix & 1u) + (iy & 1u)) << 1)));
		} while (cw != 0u);
	}
	v33_block(0x01FF6);
	v33_write8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & ~1u);
	*p_ix = ix;
	*p_iy = iy;
}

void sub_01FFB(uint16_t bp, uint16_t ds1, uint32_t direction, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t zero = 0;
	uint16_t aw = 0, bw = 0, dw = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x01FFB);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x02003);
		t1 = aw & unk_E0DB6;
		zero = t1 == 0u;
		aw = t1;
		if (zero ^ 1u)
		{
			sub_0202D();
			*p_ix = ix;
			return;
		}
	}
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
	sub_0200A(aw, bp, ds1, direction, p_dw, p_bw, p_ix, p_iy);
}

void sub_0200A(uint16_t aw, uint16_t bp, uint16_t ds1, uint32_t direction, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, dw = 0, iy = 0;
	uint16_t saved_cw = 0, saved_aw = 0;

	v33_block(0x0200A);
	iy = 0u;
	cw = 0x10u;
	aw = (aw & 0xFFu) | 0xFF00u;
	do
	{
		v33_block(0x02011);
		saved_cw = cw;
		saved_aw = aw;
		aw_2 = v33_read16(((ds0 << 4) + ix) & 0xFFFFFu);
		ix += direction ? 0xFFFEu : 2u;
		v33_cycles(ix & 1u ? 5u : 3u);
		sub_02077(aw_2, ds1, direction, &dw, &bw, &iy, &carry);
		v33_block(0x02017);
		bw = (bw & ~0xFFu) | (uint8_t)(0u - carry);
		aw = (saved_aw & 0xFFu) | ((uint32_t)((saved_aw >> 8) & bw) << 8);
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0201F);
	if ((aw & aw) == 0u)
	{
		sub_0202D();
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x02023);
	aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
	v33_cycles((bp + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + bp) & 0xFFFFFu, aw_2);
	v33_cycles(bp & 1u ? 5u : 3u);
	v33_write8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & ~2u);
	sub_0202D();
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_0202D(void)
{
	v33_block(0x0202D);
}

void sub_0202E(uint16_t bp, uint16_t ds1, uint32_t direction, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t aw = 0, bw = 0, cw = 0, dw = 0, iy = 0;
	uint16_t saved_cw = 0;

	v33_block(0x0202E);
	cw = 0x10u;
	iy = 0u;
	do
	{
		v33_block(0x02033);
		saved_cw = cw;
		aw = v33_read16(((ds0 << 4) + ix) & 0xFFFFFu);
		ix += direction ? 0xFFFEu : 2u;
		v33_cycles(ix & 1u ? 5u : 3u);
		sub_020CB(&aw, &dw, &bw);
		v33_block(0x02038);
		v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
		iy += direction ? 0xFFFEu : 2u;
		v33_cycles(iy & 1u ? 5u : 3u);
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0203C);
	v33_write8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & ~1u);
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_02041(uint16_t bp, uint16_t ds1, uint32_t direction, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_iy)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw_2 = 0, cw = 0, dw_2 = 0, ignored16 = 0, ignored16_2 = 0, iy_2 = 0;
	uint16_t saved_cw = 0, saved_aw = 0;
	uint16_t t1 = 0;

	v33_block(0x02041);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		*p_dw = dw_2;
		*p_bw = bw_2;
		*p_ix = ix;
		*p_iy = iy_2;
		sub_0200A(aw, bp, ds1, direction, p_dw, p_bw, p_ix, p_iy);
		return;
	}
	v33_block(0x02049);
	t1 = aw & unk_E0DB6;
	zero = t1 == 0u;
	aw = t1;
	if (zero ^ 1u)
	{
		v33_block(0x02076);
		*p_dw = dw;
		*p_bw = bw;
		*p_ix = ix;
		*p_iy = iy;
		return;
	}
	v33_block(0x02050);
	iy = 0u;
	cw = 0x10u;
	aw = (aw & 0xFFu) | 0xFF00u;
	do
	{
		v33_block(0x02057);
		saved_cw = cw;
		saved_aw = aw;
		aw = v33_read16(((ds0 << 4) + ix) & 0xFFFFFu);
		ix += direction ? 0xFFFEu : 2u;
		v33_cycles(ix & 1u ? 5u : 3u);
		sub_020CB(&aw, &ignored16, &ignored16_2);
		v33_block(0x0205D);
		sub_02077(aw, ds1, direction, &dw, &bw, &iy, &carry);
		v33_block(0x02060);
		bw = (bw & ~0xFFu) | (uint8_t)(0u - carry);
		aw = (saved_aw & 0xFFu) | ((uint32_t)((saved_aw >> 8) & bw) << 8);
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x02068);
	if ((aw & aw) != 0u)
	{
		v33_block(0x0206C);
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
		v33_cycles((bp + 2u) & 1u ? 7u : 5u);
		v33_write16((0xE0000u + bp) & 0xFFFFFu, aw);
		v33_cycles(bp & 1u ? 5u : 3u);
		v33_write8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & ~2u);
	}
	v33_block(0x02076);
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_iy = iy;
}

void sub_02077(uint16_t aw, uint16_t ds1, uint32_t direction, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_iy, uint32_t *p_carry)
{
	uint16_t iy = (uint16_t)*p_iy;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw_2 = 0, bw = 0, cw = 0, dw = 0;

	v33_block(0x02077);
	cw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
	v33_cycles(iy & 1u ? 7u : 5u);
	bw = aw & 0x7C1Fu;
	cw &= 0x7C1Fu;
	dw = 0x401u;
	zero = (uint8_t)(bw - cw) == 0u;
	carry = (uint8_t)bw < (uint8_t)cw;
	if (zero == 0u)
	{
		v33_block(0x0208B);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0208D);
			dw = (dw & ~0xFFu) | (uint8_t)(0u - dw);
		}
		v33_block(0x0208F);
		cw = (cw & ~0xFFu) | (uint8_t)(cw + dw);
	}
	v33_block(0x02091);
	zero = (uint8_t)((bw >> 8) - (cw >> 8)) == 0u;
	carry = bw >> 8 < cw >> 8;
	if (zero == 0u)
	{
		v33_block(0x02095);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x02097);
			dw = (uint32_t)(uint8_t)(0u - (dw >> 8)) << 8;
		}
		v33_block(0x02099);
		cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)((cw >> 8) + (dw >> 8)) << 8);
	}
	v33_block(0x0209B);
	cw &= 0x7C1Fu;
	bw = v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu);
	v33_cycles(iy & 1u ? 7u : 5u);
	aw &= 0x3E0u;
	bw &= 0x3E0u;
	dw = 0x20u;
	zero = (uint16_t)(aw - bw) == 0u;
	carry = aw < bw;
	if (zero)
	{
		v33_block(0x020B6);
		bw &= 0x3E0u;
		aw_2 = bw | cw;
		zero = (uint16_t)(aw_2 - v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu)) == 0u;
		v33_cycles(iy & 1u ? 8u : 6u);
		if (zero)
		{
			v33_block(0x020C6);
			iy += 2u;
			carry = 1u;
			*p_dw = dw;
			*p_bw = bw;
			*p_iy = iy;
			*p_carry = carry;
			return;
		}
		v33_block(0x020C3);
		v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw_2);
		iy += direction ? 0xFFFEu : 2u;
		v33_cycles(iy & 1u ? 5u : 3u);
		carry = 0u;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_carry = carry;
		return;
	}
	v33_block(0x020B0);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x020B2);
		dw = 0u - dw;
	}
	v33_block(0x020B4);
	bw += dw;
	v33_block(0x020B6);
	bw &= 0x3E0u;
	aw_2 = bw | cw;
	zero = (uint16_t)(aw_2 - v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu)) == 0u;
	v33_cycles(iy & 1u ? 8u : 6u);
	if (zero)
	{
		v33_block(0x020C6);
		iy += 2u;
		carry = 1u;
		*p_dw = dw;
		*p_bw = bw;
		*p_iy = iy;
		*p_carry = carry;
		return;
	}
	v33_block(0x020C3);
	v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw_2);
	iy += direction ? 0xFFFEu : 2u;
	v33_cycles(iy & 1u ? 5u : 3u);
	carry = 0u;
	*p_dw = dw;
	*p_bw = bw;
	*p_iy = iy;
	*p_carry = carry;
}

void sub_020CB(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t bw = 0, dw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0;

	v33_block(0x020CB);
	dw = aw;
	aw &= 0x7C1Fu;
	aw = (aw & 0xFFu) | ((uint32_t)((aw >> 8) >> 2) << 8);
	dw = (dw & 0x3E0u) << 3;
	bw = 0xDB8u;
	t1 = unk_E0DB8;
	t2 = aw - t1;
	overflow = (uint32_t)(int8_t)aw - (int8_t)t1 != (uint32_t)(int8_t)(aw - t1);
	negative = t2 >> 7;
	zero = t2 == 0u;
	aw = (aw & ~0xFFu) | t2;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x020E2);
		aw &= ~0xFFu;
	}
	v33_block(0x020E4);
	bw++;
	t3 = v33_read8((0xE0000u + bw) & 0xFFFFFu);
	t4 = (aw >> 8) - t3;
	overflow = (uint32_t)(int8_t)(aw >> 8) - (int8_t)t3 != (uint32_t)(int8_t)((aw >> 8) - t3);
	negative = t4 >> 7;
	zero = t4 == 0u;
	aw = (aw & 0xFFu) | ((uint32_t)t4 << 8);
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x020EA);
		aw &= 0xFFu;
	}
	v33_block(0x020EC);
	bw++;
	t5 = v33_read8((0xE0000u + bw) & 0xFFFFFu);
	t6 = (dw >> 8) - t5;
	overflow = (uint32_t)(int8_t)(dw >> 8) - (int8_t)t5 != (uint32_t)(int8_t)((dw >> 8) - t5);
	negative = t6 >> 7;
	zero = t6 == 0u;
	dw = (uint32_t)t6 << 8;
	if (((zero | (negative != overflow)) ^ 1u) == 0u)
	{
		v33_block(0x020F2);
		dw = 0u;
	}
	v33_block(0x020F4);
	carry = (uint8_t)aw < 0x20u;
	if (carry == 0u)
	{
		v33_block(0x020F8);
		aw = (aw & ~0xFFu) | 0x1Fu;
	}
	v33_block(0x020FA);
	carry = aw >> 8 < 0x20u;
	if (carry == 0u)
	{
		v33_block(0x020FF);
		aw = (aw & 0xFFu) | 0x1F00u;
	}
	v33_block(0x02101);
	carry = dw >> 8 < 0x20u;
	if (carry == 0u)
	{
		v33_block(0x02106);
		dw = 0x1F00u;
	}
	v33_block(0x02108);
	dw = dw >> 3;
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((uint32_t)(aw >> 8) << 2) << 8) | dw;
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
}

void sub_02111(uint16_t dw, uint16_t *p_aw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0;

	v33_block(0x02111);
	carry = bp < 0x80u;
	if (carry == 0u)
	{
		v33_block(0x02117);
		error_screen();
	}
	v33_block(0x02118);
	bp = (bp & 0x7Fu) << 3;
	aw = ((uint32_t)aw << 5) + dw;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x9B6u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0x9B6u) & 1u ? 5u : 3u);
	aw = (aw & ~0xFFu) | v33_read8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu);
	aw = aw | 1u;
	t1 = aw & 0xFDu;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	aw = (aw & ~0xFFu) | t1;
	v33_write8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu, (uint8_t)aw);
	*p_aw = aw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02158(uint8_t cw, uint16_t dw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw_2 = 0, bw = 0;
	uint8_t t1 = 0;

	v33_block(0x02158);
	carry = bp < 0x80u;
	if (carry == 0u)
	{
		v33_block(0x0215E);
		error_screen();
	}
	v33_block(0x0215F);
	bp = (bp & 0x7Fu) << 3;
	bw = (uint32_t)aw << 5;
	carry = (uint16_t)(bw + dw) < bw;
	bw += dw;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x9B8u)) & 0xFFFFFu, bw);
	v33_cycles((bp + 0x9B8u) & 1u ? 5u : 3u);
	v33_cycles((uint16_t)(2u + (uint8_t)cw));
	aw_2 = v33_shl16(1u, (uint8_t)cw, carry) - 1u;
	v33_write16((0xE0000u + (uint16_t)(bp + 0x9BAu)) & 0xFFFFFu, aw_2);
	v33_cycles((bp + 0x9BAu) & 1u ? 5u : 3u);
	t1 = v33_read8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu) | 2u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu, t1);
	*p_aw = aw_2;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02181(uint16_t aw, uint8_t dw)
{
	v33_block(0x02181);
	AS16(unk_E0DBC) = 1u;
	AS16(unk_E0DB8) = aw;
	unk_E0DBA = dw;
}

void sub_02192(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, cw = 0;

	v33_block(0x02192);
	unk_E0DBC = 0u;
	cw = 0x80u;
	bp = 0x9B6u;
	do
	{
		v33_block(0x0219E);
		aw = (v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & ~4u) | 1u;
		v33_write8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, (uint8_t)aw);
		overflow = (uint32_t)(int16_t)bp + (int16_t)8u != (uint32_t)(int16_t)(bp + 8u);
		aux_carry = ((uint16_t)(bp ^ 8u ^ (bp + 8u)) >> 4) & 1u;
		negative = (uint16_t)(bp + 8u) >> 15;
		zero = (uint16_t)(bp + 8u) == 0u;
		parity = parity8((uint8_t)(bp + 8u));
		carry = (uint16_t)(bp + 8u) < bp;
		bp += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x021AD);
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_021AE(uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint8_t t1 = 0;

	v33_block(0x021AE);
	carry = bp < 0x80u;
	if (carry == 0u)
	{
		v33_block(0x021B4);
		error_screen();
	}
	v33_block(0x021B5);
	bp = (bp & 0x7Fu) << 3;
	t1 = v33_read8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu) | 4u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 7;
	zero = t1 == 0u;
	parity = parity8(t1);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu, t1);
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_021C2(uint8_t cw, uint16_t ds1, uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bp = 0, dw = 0, ignored16 = 0, ix = 0;
	uint16_t saved_bp = 0, saved_bw = 0;
	uint16_t t1 = 0;

	v33_block(0x021C2);
	bp = 0u;
	ix = 0x20u;
	dw = 0x63DCu;
	do
	{
		v33_block(0x021CB);
		aw = v33_read16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x021D3);
			saved_bp = bp;
			saved_bw = bw;
			sub_02158(cw, dw, &aw, &ignored16, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x021DA);
			bw = saved_bw;
			bp = saved_bp;
		}
		v33_block(0x021DC);
		carry = (uint16_t)(bw + 2u) < bw;
		bw += 2u;
		bp++;
		t1 = ix - 1u;
		overflow = ix == 0x8000u;
		aux_carry = ((t1 ^ ix) >> 4) & 1u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8((uint8_t)t1);
		ix = t1;
	} while (zero ^ 1u);
	v33_block(0x021E3);
	*p_aw = aw;
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_021E4(uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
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

	v33_block(0x021E4);
	bp = 0u;
	cw = 0x20u;
	dw = 0x63DCu;
	do
	{
		v33_block(0x021ED);
		aw = v33_read16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x021F5);
			saved_bp = bp;
			sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x021FB);
			bp = saved_bp;
		}
		v33_block(0x021FC);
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
	v33_block(0x02202);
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

void sub_02203(uint16_t dw, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, bw = 0, cw = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0, t2 = 0;

	v33_block(0x02203);
	bp = (aw & 0x3Fu) << 2;
	bw = 0xFFFFu;
	cw = 0x40u;
	do
	{
		v33_block(0x02212);
		zero = (uint16_t)(aw - v33_read16((0xE0000u + (uint16_t)(bp + 0xDC0u)) & 0xFFFFFu)) == 0u;
		v33_cycles((bp + 0xDC0u) & 1u ? 8u : 6u);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02218);
			t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu);
			v33_cycles((bp + 0xDBEu) & 1u ? 8u : 6u);
			if (t1 != 0xFFFFu)
			{
				v33_block(0x0221F);
				v33_block(0x02252);
				v33_write16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu) + 1u);
				bp = bp >> 2;
				overflow = (uint32_t)(int16_t)bp + (int16_t)0x40u != (uint32_t)(int16_t)(bp + 0x40u);
				aux_carry = ((uint16_t)(bp ^ 0x40u ^ (bp + 0x40u)) >> 4) & 1u;
				negative = (uint16_t)(bp + 0x40u) >> 15;
				zero = (uint16_t)(bp + 0x40u) == 0u;
				parity = parity8((uint8_t)(bp + 0x40u));
				bp += 0x40u;
				carry = 1u;
				*p_aw = aw;
				*p_cw = cw;
				*p_bw = bw;
				*p_bp = bp;
				*p_carry = carry;
				*p_parity = parity;
				*p_aux_carry = aux_carry;
				*p_zero = zero;
				*p_negative = negative;
				*p_overflow = overflow;
				return;
			}
		}
		v33_block(0x02222);
		zero = (uint16_t)(bw + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02227);
			zero = v33_read16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu) == 0u;
			if ((zero ^ 1u) == 0u)
			{
				v33_block(0x0222F);
				bw = bp;
			}
		}
		v33_block(0x02231);
		bp = (bp + 4u) & 0xFCu;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0223A);
	bp = bw;
	t2 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t2) >> 4) & 1u;
	negative = t2 >> 15;
	zero = t2 == 0u;
	parity = parity8((uint8_t)t2);
	if (zero)
	{
		v33_block(0x0225E);
		carry = 0u;
		*p_cw = cw;
		*p_bw = bw;
		*p_bp = bp;
		*p_carry = carry;
		*p_parity = parity;
		*p_aux_carry = aux_carry;
		*p_zero = zero;
		*p_negative = negative;
		*p_overflow = overflow;
		return;
	}
	v33_block(0x02241);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xDC0u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0xDC0u) & 1u ? 5u : 3u);
	saved_bp = bp;
	bp = (bp >> 2) + 0x40u;
	sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02251);
	bp = saved_bp;
	v33_block(0x02252);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu) + 1u);
	bp = bp >> 2;
	overflow = (uint32_t)(int16_t)bp + (int16_t)0x40u != (uint32_t)(int16_t)(bp + 0x40u);
	aux_carry = ((uint16_t)(bp ^ 0x40u ^ (bp + 0x40u)) >> 4) & 1u;
	negative = (uint16_t)(bp + 0x40u) >> 15;
	zero = (uint16_t)(bp + 0x40u) == 0u;
	parity = parity8((uint8_t)(bp + 0x40u));
	bp += 0x40u;
	carry = 1u;
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02260(uint16_t dw, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0;

	v33_block(0x02260);
	bp = 0u;
	cw = 0x40u;
	do
	{
		v33_block(0x02265);
		if (v33_read16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu) == 0u)
		{
			v33_block(0x02279);
			v33_write16((0xE0000u + (uint16_t)(bp + 0xDC0u)) & 0xFFFFFu, aw);
			v33_cycles((bp + 0xDC0u) & 1u ? 5u : 3u);
			v33_write16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu, 0xFFFFu);
			bp = (bp >> 2) + 0x40u;
			saved_bp = bp;
			sub_02111(dw, &aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
			v33_block(0x0228F);
			bp = saved_bp;
			carry = 1u;
			*p_aw = aw;
			*p_cw = cw;
			*p_bp = bp;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x0226D);
		t1 = (bp + 4u) & 0xFCu;
		overflow = 0u;
		aux_carry = 0u;
		negative = t1 >> 15;
		zero = t1 == 0u;
		parity = parity8(t1);
		bp = t1;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x02276);
	v33_block(0x02292);
	bp = 0xFFFFu;
	carry = 0u;
	*p_cw = cw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02297(uint16_t *p_aw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	v33_block(0x02297);
	t1 = bp + 1u;
	overflow = (uint32_t)(int16_t)bp - (int16_t)0xFFFFu != (uint32_t)(int16_t)(bp + 1u);
	aux_carry = ((bp ^ 0xFFFFu ^ t1) >> 4) & 1u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	carry = bp < 0xFFFFu;
	if (zero == 0u)
	{
		v33_block(0x0229C);
		bp -= 0x40u;
		t2 = bp - 0x40u;
		overflow = (uint32_t)(int16_t)bp - (int16_t)0x40u != (uint32_t)(int16_t)(bp - 0x40u);
		aux_carry = ((bp ^ 0x40u ^ t2) >> 4) & 1u;
		negative = t2 >> 15;
		zero = t2 == 0u;
		parity = parity8((uint8_t)t2);
		carry = bp < 0x40u;
		if (carry ^ 1u)
		{
			v33_block(0x022CC);
			*p_aw = aw;
			*p_bp = bp;
			*p_carry = carry;
			*p_parity = parity;
			*p_aux_carry = aux_carry;
			*p_zero = zero;
			*p_negative = negative;
			*p_overflow = overflow;
			return;
		}
		v33_block(0x022A4);
		bp = (uint32_t)bp << 2;
		aw = v33_read16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu);
		v33_cycles((bp + 0xDBEu) & 1u ? 7u : 5u);
		zero = (uint16_t)(aw + 1u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x022B5);
			aw--;
		}
		else
		{
			v33_block(0x022B0);
			aw = 0u;
		}
		v33_block(0x022B6);
		v33_write16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu, aw);
		v33_cycles((bp + 0xDBEu) & 1u ? 5u : 3u);
		t3 = aw & aw;
		carry = 0u;
		overflow = 0u;
		aux_carry = 0u;
		negative = t3 >> 15;
		zero = t3 == 0u;
		parity = parity8((uint8_t)t3);
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x022BE);
			v33_write16((0xE0000u + (uint16_t)(bp + 0xDC0u)) & 0xFFFFFu, 0xFFFFu);
			t4 = v33_read16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu);
			overflow = (uint32_t)(int16_t)t4 - (int16_t)0u != (uint32_t)(int16_t)t4;
			aux_carry = ((t4 ^ t4) >> 4) & 1u;
			negative = t4 >> 15;
			zero = t4 == 0u;
			parity = parity8((uint8_t)t4);
			carry = t4 < 0u;
			v33_cycles((bp + 0xDBEu) & 1u ? 8u : 6u);
			if (((negative != overflow) ^ 1u) == 0u)
			{
				v33_block(0x022CB);
				error_screen();
			}
		}
	}
	v33_block(0x022CC);
	*p_aw = aw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_022CD(uint16_t ds1)
{
	v33_block(0x022CD);
	v33_write16((((uint32_t)ds1 << 4) + 0x10u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x12u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x14u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x16u) & 0xFFFFFu, 0xFFFFu);
}

void sub_022EA(uint16_t dw, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, bw = 0, cw = 0;
	uint16_t t1 = 0;

	v33_block(0x022EA);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x022EF);
		error_screen();
	}
	v33_block(0x022F0);
	ix = (uint32_t)ix << 1;
	t1 = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0x10u)) & 0xFFFFFu);
	v33_cycles((ix + 0x10u) & 1u ? 8u : 6u);
	if (t1 != 0xFFFFu)
	{
		v33_block(0x022F8);
		error_screen();
	}
	v33_block(0x022F9);
	sub_02203(dw, &aw, &cw, &bw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x022FC);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0x10u)) & 0xFFFFFu, bp);
	v33_cycles((ix + 0x10u) & 1u ? 5u : 3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02300(uint16_t dw, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0, cw = 0;
	uint16_t t1 = 0;

	v33_block(0x02300);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x02305);
		error_screen();
	}
	v33_block(0x02306);
	ix = (uint32_t)ix << 1;
	t1 = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0x10u)) & 0xFFFFFu);
	v33_cycles((ix + 0x10u) & 1u ? 8u : 6u);
	if (t1 != 0xFFFFu)
	{
		v33_block(0x0230E);
		error_screen();
	}
	v33_block(0x0230F);
	sub_02260(dw, &aw, &cw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02312);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0x10u)) & 0xFFFFFu, bp);
	v33_cycles((ix + 0x10u) & 1u ? 5u : 3u);
	*p_aw = aw;
	*p_cw = cw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02316(uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ix, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0;

	v33_block(0x02316);
	carry = ix < 4u;
	if (carry == 0u)
	{
		v33_block(0x0231B);
		error_screen();
	}
	v33_block(0x0231C);
	ix = (uint32_t)ix << 1;
	bp = v33_read16(((ds0 << 4) + (uint16_t)(ix + 0x10u)) & 0xFFFFFu);
	v33_cycles((ix + 0x10u) & 1u ? 7u : 5u);
	sub_02297(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02324);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0x10u)) & 0xFFFFFu, 0xFFFFu);
	*p_aw = aw;
	*p_bp = bp;
	*p_ix = ix;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0232A(uint16_t *p_aw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t bp = 0;

	v33_block(0x0232A);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	sub_02297(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02331);
	v33_write16(((ds0 << 4) + 0x10u) & 0xFFFFFu, 0xFFFFu);
	bp = v33_read16(((ds0 << 4) + 0x12u) & 0xFFFFFu);
	sub_02297(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0233E);
	v33_write16(((ds0 << 4) + 0x12u) & 0xFFFFFu, 0xFFFFu);
	bp = v33_read16(((ds0 << 4) + 0x14u) & 0xFFFFFu);
	sub_02297(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x0234B);
	v33_write16(((ds0 << 4) + 0x14u) & 0xFFFFFu, 0xFFFFu);
	bp = v33_read16(((ds0 << 4) + 0x16u) & 0xFFFFFu);
	sub_02297(&aw, &bp, &carry, &parity, &aux_carry, &zero, &negative, &overflow);
	v33_block(0x02358);
	v33_write16(((ds0 << 4) + 0x16u) & 0xFFFFFu, 0xFFFFu);
	*p_aw = aw;
	*p_bp = bp;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_02360(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_iy, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow)
{
	uint32_t carry = *p_carry;
	uint32_t parity = *p_parity;
	uint32_t aux_carry = *p_aux_carry;
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, iy = 0;
	uint16_t t1 = 0;

	v33_block(0x02360);
	ds0 = 0xF900u;
	bw = 0u;
	v33_write16(0xF9000u, 0xD2u);
	v33_cycles(0u ? 5u : 3u);
	t1 = (unk_E07A8 | 0x2000u | 1u) & ~8u;
	carry = 0u;
	overflow = 0u;
	aux_carry = 0u;
	negative = t1 >> 15;
	zero = t1 == 0u;
	parity = parity8((uint8_t)t1);
	unk_E07A8 = t1;
	*p_aw = aw;
	*p_cw = cw;
	*p_iy = iy;
	*p_ds1 = ds1;
	sub_0237E(direction, p_aw, p_cw, p_iy, p_ds1);
	*p_bw = bw;
	*p_carry = carry;
	*p_parity = parity;
	*p_aux_carry = aux_carry;
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
}

void sub_0237E(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_iy, uint16_t *p_ds1)
{
	uint16_t aw = 0, cw = 0, ds1 = 0, iy = 0;

	v33_block(0x0237E);
	unk_E1AF2 = 0x12BEu;
	ds1 = 0xE000u;
	iy = 0xEBEu;
	aw = 0xFFFFu;
	cw = 0x200u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x02392);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x02394);
	unk_E1AF6 = 0xFFFFu;
	unk_E1AF8 = 0xFFFFu;
	*p_aw = aw;
	*p_cw = cw;
	*p_iy = iy;
	*p_ds1 = ds1;
}
