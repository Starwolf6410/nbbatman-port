/**
 *    Name:        main_00.c
 *    Description: the main program's functions, part 00 (in the order of their addresses)
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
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
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bp = 0, bw_2 = 0, ds1 = 0, dw = 0;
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
	sub_018BE();
	v33_block(0x00451);
	sub_01E58(direction);
	v33_block(0x00456);
	sub_02360(direction);
	v33_block(0x0045B);
	ds1 = sub_0261E(direction);
	v33_block(0x00460);
	sub_0163A();
	v33_block(0x00465);
	sub_013A0(&dw, &bw_2, &bp);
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
				sub_0054C(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0005A4u:
				sub_005A4(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00065Au:
				sub_0065A(direction, &bw_2, &bp, &ds1);
				break;
			case 0x002953u:
				sub_02953();
				break;
			case 0x002DB4u:
				sub_02DB4(direction, &bp, &ds1);
				break;
			case 0x002E76u:
				sub_02E76(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00300Du:
				sub_0300D(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00305Cu:
				sub_0305C();
				break;
			case 0x003070u:
				sub_03070(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0030BFu:
				sub_030BF(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00310Au:
				sub_0310A(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00315Cu:
				sub_0315C(&bp, &ds1);
				break;
			case 0x0031A4u:
				sub_031A4(&bp, &ds1);
				break;
			case 0x0031EBu:
				sub_031EB(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00322Bu:
				sub_0322B(direction, &bw_2, &bp, &ds1);
				break;
			case 0x003265u:
				sub_03265(direction, &bw_2, &bp, &ds1);
				break;
			case 0x004624u:
				sub_04624(&bw_2, &bp);
				break;
			case 0x00464Du:
				sub_0464D(direction, &bw_2, &bp, &ds1);
				break;
			case 0x004699u:
				sub_04699(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00477Cu:
				sub_0477C(direction, &bw_2, &bp, &ds1);
				break;
			case 0x004E84u:
				sub_04E84(direction, &bw_2, &ds1);
				break;
			case 0x0055F5u:
				sub_055F5(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0056F5u:
				bp = sub_056F5();
				break;
			case 0x00571Du:
				sub_0571D(direction, &bp, &ds1);
				break;
			case 0x005751u:
				sub_05751(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00585Cu:
				sub_0585C(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00589Au:
				sub_0589A(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0058BCu:
				sub_058BC(direction, &bp, &ds1);
				break;
			case 0x0058DCu:
				sub_058DC(direction, &bp, &ds1);
				break;
			case 0x005905u:
				sub_05905(direction, &bp, &ds1);
				break;
			case 0x005917u:
				sub_05917(direction, &bp, &ds1);
				break;
			case 0x00594Bu:
				sub_0594B(&bw_2, &bp);
				break;
			case 0x00596Bu:
				sub_0596B(&bw_2, &bp);
				break;
			case 0x005A4Du:
				sub_05A4D(&bw_2, &bp, &ds1);
				break;
			case 0x007339u:
				sub_07339(&bw_2, &bp, &ds1);
				break;
			case 0x00735Fu:
				sub_0735F(&bw_2, &bp, &ds1);
				break;
			case 0x00749Du:
				sub_0749D(direction, &bw_2, &bp, &ds1);
				break;
			case 0x007553u:
				sub_07553(direction, &bp, &ds1);
				break;
			case 0x007594u:
				sub_07594();
				break;
			case 0x0075A8u:
				sub_075A8(&bp, &ds1);
				break;
			case 0x0075CFu:
				sub_075CF();
				break;
			case 0x0075E3u:
				sub_075E3(&bp, &ds1);
				break;
			case 0x007612u:
				sub_07612();
				break;
			case 0x007626u:
				sub_07626(direction, &bw_2, &bp, &ds1);
				break;
			case 0x007685u:
				sub_07685(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00769Au:
				sub_0769A(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0076B4u:
				sub_076B4(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0076FEu:
				sub_076FE();
				break;
			case 0x007712u:
				sub_07712(direction, &bw_2, &bp, &ds1);
				break;
			case 0x007715u:
				sub_07715(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00772Fu:
				sub_0772F(direction, &bw_2, &bp, &ds1);
				break;
			case 0x007779u:
				sub_07779();
				break;
			case 0x00778Cu:
				bw_2 = sub_0778C();
				break;
			case 0x0077B2u:
				bw_2 = sub_077B2();
				break;
			case 0x0077C4u:
				sub_077C4();
				break;
			case 0x0077C5u:
				sub_077C5();
				break;
			case 0x0077D8u:
				sub_077D8(direction, &bw_2, &bp, &ds1);
				break;
			case 0x007823u:
				sub_07823(&bw_2, &bp);
				break;
			case 0x007865u:
				sub_07865();
				break;
			case 0x007884u:
				sub_07884(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0078EBu:
				sub_078EB(&bw_2, &bp, &ds1);
				break;
			case 0x007959u:
				sub_07959(&bw_2, &bp);
				break;
			case 0x00797Eu:
				sub_0797E(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00799Eu:
				sub_0799E(&bw_2, &bp);
				break;
			case 0x0079C7u:
				sub_079C7(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0079DEu:
				sub_079DE(direction, &bp, &ds1);
				break;
			case 0x007A92u:
				sub_07A92(&bw_2, &bp);
				break;
			case 0x007AD9u:
				sub_07AD9(&bw_2, &bp);
				break;
			case 0x007B20u:
				sub_07B20(&bw_2, &bp);
				break;
			case 0x007B67u:
				sub_07B67(&bw_2, &bp);
				break;
			case 0x007BBAu:
				sub_07BBA();
				break;
			case 0x007BCDu:
				sub_07BCD(aw, direction, &bw_2, &bp, &ds1);
				break;
			case 0x007C95u:
				sub_07C95(direction, &bw_2, &bp, &ds1);
				break;
			case 0x007CFAu:
				sub_07CFA();
				break;
			case 0x007D0Du:
				sub_07D0D(direction, &bw_2, &bp, &ds1);
				break;
			case 0x007D2Fu:
				sub_07D2F(direction, &bp, &ds1);
				break;
			case 0x008109u:
				sub_08109(&bw_2, &bp, &ds1);
				break;
			case 0x00816Cu:
				sub_0816C(aw, &bw_2, &bp, &ds1);
				break;
			case 0x00817Eu:
				sub_0817E(aw, &bw_2, &bp, &ds1);
				break;
			case 0x0081FFu:
				sub_081FF(aw, &bw_2, &bp, &ds1);
				break;
			case 0x008205u:
				sub_08205(&bw_2, &bp, &ds1);
				break;
			case 0x008231u:
				sub_08231(&bw_2, &bp, &ds1);
				break;
			case 0x00828Fu:
				sub_0828F(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0082E2u:
				sub_082E2(aw, direction, &bw_2, &bp, &ds1);
				break;
			case 0x0082EFu:
				sub_082EF(&bw_2, &bp);
				break;
			case 0x008309u:
				sub_08309(&bw_2, &bp);
				break;
			case 0x008394u:
				sub_08394(&bw_2, &bp);
				break;
			case 0x0083F7u:
				sub_083F7(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00847Bu:
				sub_0847B(&bw_2, &bp);
				break;
			case 0x008485u:
				sub_08485(&bw_2, &bp, &ds1);
				break;
			case 0x00849Cu:
				sub_0849C(&bw_2, &bp, &ds1);
				break;
			case 0x0084E5u:
				sub_084E5(carry, &bw_2, &ds1);
				break;
			case 0x0085A0u:
				sub_085A0(direction, &bp, &ds1);
				break;
			case 0x008FF1u:
				sub_08FF1(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00901Du:
				sub_0901D(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00906Au:
				sub_0906A(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009084u:
				sub_09084(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0090A4u:
				sub_090A4(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009120u:
				sub_09120(&bw_2, &bp, &ds1);
				break;
			case 0x009151u:
				sub_09151(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0091DBu:
				sub_091DB(&bw_2, &bp, &ds1);
				break;
			case 0x009201u:
				sub_09201(&bw_2, &bp, &ds1);
				break;
			case 0x00922Fu:
				sub_0922F(&bw_2, &bp, &ds1);
				break;
			case 0x009264u:
				sub_09264(&bw_2, &bp, &ds1);
				break;
			case 0x009301u:
				sub_09301(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009521u:
				sub_09521(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00952Du:
				sub_0952D(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0097C6u:
				sub_097C6(&bw_2, &bp, &ds1);
				break;
			case 0x009804u:
				sub_09804(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009840u:
				sub_09840(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009863u:
				sub_09863(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0098BFu:
				sub_098BF(aw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x00992Bu:
				sub_0992B(&bw_2, &bp);
				break;
			case 0x00996Fu:
				sub_0996F(&bw_2, &bp, &ds1);
				break;
			case 0x009994u:
				sub_09994(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0099BCu:
				sub_099BC(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0099FFu:
				sub_099FF(&bw_2, &bp, &ds1);
				break;
			case 0x009A7Bu:
				sub_09A7B(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009DB6u:
				sub_09DB6(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009E01u:
				sub_09E01(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009E13u:
				sub_09E13(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009E4Bu:
				sub_09E4B(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009E5Du:
				sub_09E5D(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009EC4u:
				sub_09EC4();
				break;
			case 0x009EDCu:
				bw_2 = sub_09EDC();
				break;
			case 0x009F24u:
				sub_09F24(direction, &bw_2, &bp, &ds1);
				break;
			case 0x009F38u:
				sub_09F38();
				break;
			case 0x009F4Bu:
				bw_2 = sub_09F4B();
				break;
			case 0x00A06Fu:
				sub_0A06F(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00C285u:
				sub_0C285(&bw_2, &bp);
				break;
			case 0x00C2B9u:
				sub_0C2B9(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00C756u:
				sub_0C756();
				break;
			case 0x00C76Fu:
				sub_0C76F(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00C8D1u:
				sub_0C8D1(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00CE5Du:
				sub_0CE5D(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00CE90u:
				sub_0CE90(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00CEA1u:
				sub_0CEA1(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00CF19u:
				sub_0CF19(&bp, &ds1);
				break;
			case 0x00CF6Du:
				sub_0CF6D(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00CF9Eu:
				sub_0CF9E(&bw_2, &bp);
				break;
			case 0x00CFBEu:
				sub_0CFBE(&bw_2, &bp);
				break;
			case 0x00D622u:
				sub_0D622(&bp, &ds1);
				break;
			case 0x00D685u:
				sub_0D685(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00D76Au:
				sub_0D76A(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00D770u:
				sub_0D770(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00D7D3u:
				sub_0D7D3();
				break;
			case 0x00D8C0u:
				sub_0D8C0(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00D8E7u:
				sub_0D8E7(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00D90Eu:
				sub_0D90E(direction, &bw_2, &bp, &ds1);
				break;
			case 0x00D93Au:
				sub_0D93A(direction, &bw_2, &bp, &ds1);
				break;
			case 0x011263u:
				sub_11263(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0112F5u:
				sub_112F5(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01140Au:
				sub_1140A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01140Fu:
				sub_1140F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x011456u:
				sub_11456(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x011520u:
				sub_11520(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01154Du:
				sub_1154D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x011624u:
				sub_11624(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0116BEu:
				sub_116BE(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0116DBu:
				sub_116DB(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x011D02u:
				sub_11D02(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x011D26u:
				sub_11D26(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x011D67u:
				sub_11D67(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x011DA5u:
				sub_11DA5(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x011E97u:
				sub_11E97(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x011F83u:
				sub_11F83(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x011FC1u:
				sub_11FC1(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012013u:
				sub_12013(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012046u:
				sub_12046(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012170u:
				sub_12170(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0121A0u:
				sub_121A0(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0123E6u:
				sub_123E6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012410u:
				sub_12410(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01249Bu:
				sub_1249B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0124DEu:
				sub_124DE(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012BDCu:
				sub_12BDC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012C2Cu:
				sub_12C2C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012C4Fu:
				sub_12C4F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012C7Cu:
				sub_12C7C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012C88u:
				sub_12C88(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012D16u:
				sub_12D16(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012D35u:
				sub_12D35(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012D5Du:
				sub_12D5D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012E2Du:
				sub_12E2D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012E50u:
				sub_12E50(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x012E63u:
				sub_12E63(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01309Eu:
				sub_1309E(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0130C6u:
				sub_130C6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0130DDu:
				sub_130DD(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x013164u:
				sub_13164(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0131A5u:
				sub_131A5(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0131E5u:
				sub_131E5(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x013264u:
				sub_13264(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0132ADu:
				sub_132AD(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0132D8u:
				sub_132D8(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0133ECu:
				sub_133EC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x013416u:
				sub_13416(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0134B4u:
				sub_134B4(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0134E1u:
				sub_134E1(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0134FAu:
				sub_134FA(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x013798u:
				sub_13798(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0137A0u:
				sub_137A0(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0137A5u:
				sub_137A5(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0137D9u:
				sub_137D9(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01385Fu:
				sub_1385F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x013882u:
				sub_13882(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01391Au:
				sub_1391A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01392Cu:
				sub_1392C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x013955u:
				sub_13955(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0139EBu:
				sub_139EB(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x013A14u:
				sub_13A14(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x013A77u:
				sub_13A77(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x013AB1u:
				sub_13AB1(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x013B21u:
				sub_13B21(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0152DFu:
				sub_152DF(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x015375u:
				sub_15375(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x015474u:
				sub_15474(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x015479u:
				sub_15479(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0154C0u:
				sub_154C0(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01557Du:
				sub_1557D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01570Eu:
				sub_1570E(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01572Bu:
				sub_1572B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x015D3Bu:
				sub_15D3B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x015DA0u:
				sub_15DA0(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x015DDEu:
				sub_15DDE(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01626Du:
				sub_1626D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01628Du:
				sub_1628D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0162ACu:
				sub_162AC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016318u:
				sub_16318(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0163AEu:
				sub_163AE(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0163CBu:
				sub_163CB(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016441u:
				sub_16441(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016480u:
				sub_16480(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0164D4u:
				sub_164D4(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016500u:
				sub_16500(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016548u:
				sub_16548(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016565u:
				sub_16565(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0165F5u:
				sub_165F5(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016647u:
				sub_16647(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016696u:
				sub_16696(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0166ADu:
				sub_166AD(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01670Fu:
				sub_1670F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016736u:
				sub_16736(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0167ACu:
				sub_167AC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0167F3u:
				sub_167F3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016A6Cu:
				sub_16A6C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016A8Bu:
				sub_16A8B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016D3Eu:
				sub_16D3E(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016D89u:
				sub_16D89(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016DACu:
				sub_16DAC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016DE0u:
				sub_16DE0(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016EACu:
				sub_16EAC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x016EF9u:
				sub_16EF9(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01705Au:
				sub_1705A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017078u:
				sub_17078(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0170CFu:
				sub_170CF(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017119u:
				sub_17119(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017171u:
				sub_17171(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017199u:
				sub_17199(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0171B0u:
				sub_171B0(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017237u:
				sub_17237(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017254u:
				sub_17254(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017350u:
				sub_17350(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017372u:
				sub_17372(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0173D4u:
				sub_173D4(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0173F6u:
				sub_173F6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017413u:
				sub_17413(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01745Du:
				sub_1745D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017470u:
				sub_17470(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0174A3u:
				sub_174A3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0174B6u:
				sub_174B6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017503u:
				sub_17503(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017516u:
				sub_17516(direction, &bp, &ds1);
				break;
			case 0x017821u:
				sub_17821(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017846u:
				sub_17846(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01797Du:
				sub_1797D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017985u:
				sub_17985(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0179B9u:
				sub_179B9(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017A2Du:
				sub_17A2D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017A50u:
				sub_17A50(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017C8Cu:
				sub_17C8C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017CD8u:
				sub_17CD8(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017D68u:
				sub_17D68(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017DAFu:
				sub_17DAF(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x017F25u:
				sub_17F25(direction, &bw_2, &bp, &ds1);
				break;
			case 0x017F33u:
				sub_17F33(direction, &bw_2, &bp, &ds1);
				break;
			case 0x017F5Eu:
				sub_17F5E(direction, &bw_2, &bp, &ds1);
				break;
			case 0x017F7Fu:
				sub_17F7F();
				break;
			case 0x017F98u:
				sub_17F98(direction, &bp, &ds1);
				break;
			case 0x0180D4u:
				sub_180D4(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0180F9u:
				sub_180F9(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x018118u:
				sub_18118(direction, &bp, &ds1);
				break;
			case 0x01952Bu:
				sub_1952B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0195BCu:
				sub_195BC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0196B6u:
				sub_196B6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x019702u:
				sub_19702(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0197D9u:
				sub_197D9(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x019806u:
				sub_19806(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x019984u:
				sub_19984(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0199C2u:
				sub_199C2(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01A014u:
				sub_1A014(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01A0B7u:
				sub_1A0B7(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01A518u:
				sub_1A518(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01A57Cu:
				sub_1A57C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01B2CCu:
				sub_1B2CC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01B30Fu:
				sub_1B30F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01B779u:
				sub_1B779(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01B786u:
				sub_1B786(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01B82Eu:
				sub_1B82E(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01B851u:
				sub_1B851(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01CD5Bu:
				sub_1CD5B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01CDECu:
				sub_1CDEC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01CEE6u:
				sub_1CEE6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01CEEBu:
				sub_1CEEB(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01CF32u:
				sub_1CF32(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01D1D8u:
				sub_1D1D8(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01D1F5u:
				sub_1D1F5(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01D344u:
				sub_1D344(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01D38Au:
				sub_1D38A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01D437u:
				sub_1D437(&bw_2, &bp, &ds1);
				break;
			case 0x01D459u:
				sub_1D459(&bw_2, &bp, &ds1);
				break;
			case 0x01D469u:
				sub_1D469(&bw_2, &bp, &ds1);
				break;
			case 0x01D48Bu:
				sub_1D48B(&bw_2, &bp, &ds1);
				break;
			case 0x01D533u:
				sub_1D533(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01D565u:
				sub_1D565(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01E476u:
				sub_1E476(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01E4BBu:
				sub_1E4BB(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01E52Fu:
				sub_1E52F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01E570u:
				sub_1E570(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01E6D3u:
				sub_1E6D3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01E6EFu:
				sub_1E6EF(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01E889u:
				sub_1E889(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01E8C8u:
				sub_1E8C8(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01E9F3u:
				sub_1E9F3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EA13u:
				sub_1EA13(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EA9Du:
				sub_1EA9D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EAF7u:
				sub_1EAF7(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EDA3u:
				sub_1EDA3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EDA8u:
				sub_1EDA8(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EDDCu:
				sub_1EDDC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EEE0u:
				sub_1EEE0(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EEF2u:
				sub_1EEF2(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EF1Bu:
				sub_1EF1B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EFB1u:
				sub_1EFB1(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01EFDAu:
				sub_1EFDA(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F03Du:
				sub_1F03D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F089u:
				sub_1F089(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F0F9u:
				sub_1F0F9(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F1A4u:
				sub_1F1A4(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F1DFu:
				sub_1F1DF(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F2FAu:
				sub_1F2FA(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F35Au:
				sub_1F35A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F383u:
				sub_1F383(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F3B6u:
				sub_1F3B6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F41Au:
				sub_1F41A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F431u:
				sub_1F431(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F4A1u:
				sub_1F4A1(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F4A7u:
				sub_1F4A7(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F4DAu:
				sub_1F4DA(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F55Cu:
				sub_1F55C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F594u:
				sub_1F594(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F69Du:
				sub_1F69D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F6ECu:
				sub_1F6EC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F78Du:
				sub_1F78D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F7FEu:
				sub_1F7FE(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x01F92Du:
				sub_1F92D(&bw_2, &bp);
				break;
			case 0x01F959u:
				sub_1F959(&bw_2, &bp);
				break;
			case 0x01F98Bu:
				sub_1F98B(direction, &bw_2, &bp, &ds1);
				break;
			case 0x01F998u:
				sub_1F998(direction, &bw_2, &bp, &ds1);
				break;
			case 0x020496u:
				sub_20496(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0204C6u:
				sub_204C6(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0205D8u:
				sub_205D8(direction, &bw_2, &bp, &ds1);
				break;
			case 0x020620u:
				sub_20620(direction, &bw_2, &bp, &ds1);
				break;
			case 0x020633u:
				sub_20633(direction, &bw_2, &bp, &ds1);
				break;
			case 0x02065Cu:
				sub_2065C(direction, &bw_2, &bp, &ds1);
				break;
			case 0x020CB4u:
				sub_20CB4((uint8_t)aw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x020CE9u:
				sub_20CE9((uint8_t)aw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x020D26u:
				sub_20D26((uint8_t)aw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x020D97u:
				sub_20D97(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x020DC1u:
				sub_20DC1(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x021292u:
				sub_21292(&bw_2, &bp, &ds1);
				break;
			case 0x0212F0u:
				sub_212F0(&bw_2, &bp, &ds1);
				break;
			case 0x02133Eu:
				sub_2133E(direction, &bw_2, &bp, &ds1);
				break;
			case 0x02141Cu:
				sub_2141C(direction, &bp, &ds1);
				break;
			case 0x021538u:
				sub_21538(&bw_2, &bp);
				break;
			case 0x021572u:
				sub_21572(direction, &bw_2, &bp, &ds1);
				break;
			case 0x022824u:
				sub_22824(&bw_2, &bp);
				break;
			case 0x02288Cu:
				sub_2288C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0228AEu:
				sub_228AE(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0228E3u:
				sub_228E3(aw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x0228FAu:
				sub_228FA(aw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x022944u:
				sub_22944(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x022976u:
				sub_22976(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x023E90u:
				sub_23E90(&bw_2, &bp);
				break;
			case 0x023ECBu:
				sub_23ECB(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0249DBu:
				sub_249DB(&bw_2, &bp, &ds1);
				break;
			case 0x024A4Bu:
				sub_24A4B(&bw_2, &bp, &ds1);
				break;
			case 0x024A77u:
				sub_24A77(&bw_2, &bp, &ds1);
				break;
			case 0x024F26u:
				sub_24F26(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x024F3Fu:
				sub_24F3F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x024F93u:
				sub_24F93(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x024FAEu:
				sub_24FAE(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02509Fu:
				sub_2509F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0250E9u:
				sub_250E9(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0251CBu:
				sub_251CB(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02521Fu:
				sub_2521F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02523Au:
				sub_2523A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025288u:
				sub_25288(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02534Fu:
				sub_2534F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02539Du:
				sub_2539D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025464u:
				sub_25464(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0254B5u:
				sub_254B5(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025526u:
				sub_25526(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02559Au:
				sub_2559A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025654u:
				sub_25654(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025699u:
				sub_25699(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025712u:
				sub_25712(dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x025760u:
				sub_25760(dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x025820u:
				sub_25820(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025865u:
				sub_25865(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025BB2u:
				sub_25BB2(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025D36u:
				sub_25D36(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025D75u:
				sub_25D75(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025EB6u:
				sub_25EB6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025F10u:
				sub_25F10(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025F95u:
				sub_25F95(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x025FEAu:
				sub_25FEA(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026007u:
				sub_26007(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02610Eu:
				sub_2610E(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026150u:
				sub_26150(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026192u:
				sub_26192(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0261D4u:
				sub_261D4(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026216u:
				sub_26216(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0262FCu:
				sub_262FC(aw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x026349u:
				sub_26349(aw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02639Fu:
				sub_2639F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0263E2u:
				sub_263E2(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026544u:
				sub_26544(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026553u:
				sub_26553(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026562u:
				sub_26562(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0265F6u:
				sub_265F6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026644u:
				sub_26644(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0266F0u:
				sub_266F0(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026743u:
				sub_26743(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026994u:
				sub_26994(direction, &bw_2, &bp, &ds1);
				break;
			case 0x026C8Bu:
				sub_26C8B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x026CE6u:
				sub_26CE6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x028327u:
				sub_28327(&bw_2, &bp, &ds1);
				break;
			case 0x02842Bu:
				sub_2842B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x028D3Eu:
				sub_28D3E(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x028D6Cu:
				sub_28D6C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0290A2u:
				sub_290A2(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0290D9u:
				sub_290D9(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x029110u:
				sub_29110(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x029147u:
				sub_29147(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02917Eu:
				sub_2917E(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x029238u:
				sub_29238(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02928Bu:
				sub_2928B(aw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x029EC6u:
				sub_29EC6(&bw_2, &bp, &ds1);
				break;
			case 0x029EFAu:
				sub_29EFA(&bw_2, &bp, &ds1);
				break;
			case 0x02A342u:
				sub_2A342(&bw_2, &bp, &ds1);
				break;
			case 0x02CBBBu:
				sub_2CBBB(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CBC1u:
				sub_2CBC1(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CDA3u:
				sub_2CDA3(&bw_2, &bp, &ds1);
				break;
			case 0x02CDB7u:
				sub_2CDB7(&bw_2, &bp, &ds1);
				break;
			case 0x02CDE3u:
				sub_2CDE3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CDFAu:
				sub_2CDFA(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CE06u:
				sub_2CE06(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CE29u:
				sub_2CE29(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CE40u:
				sub_2CE40(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CE57u:
				sub_2CE57(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CE76u:
				sub_2CE76(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CEA3u:
				sub_2CEA3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CF2Bu:
				sub_2CF2B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CF67u:
				sub_2CF67(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CFB0u:
				sub_2CFB0((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02CFE3u:
				sub_2CFE3((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D025u:
				sub_2D025((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D035u:
				sub_2D035((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D163u:
				sub_2D163(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D16Fu:
				sub_2D16F(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D1AFu:
				sub_2D1AF((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D1C1u:
				sub_2D1C1((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D2F8u:
				sub_2D2F8(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D329u:
				sub_2D329((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D35Eu:
				sub_2D35E((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D370u:
				sub_2D370((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D3C3u:
				sub_2D3C3((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D41Du:
				sub_2D41D((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D467u:
				sub_2D467(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D483u:
				sub_2D483(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D4D2u:
				sub_2D4D2(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D4E4u:
				sub_2D4E4(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D681u:
				sub_2D681(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D6CBu:
				sub_2D6CB(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D710u:
				sub_2D710((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D88Au:
				sub_2D88A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D8BBu:
				sub_2D8BB(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D8ECu:
				sub_2D8EC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D925u:
				sub_2D925(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02D96Cu:
				sub_2D96C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DA9Au:
				sub_2DA9A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DAF9u:
				sub_2DAF9(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DB37u:
				sub_2DB37(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DB83u:
				sub_2DB83(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DBC8u:
				sub_2DBC8(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DBDEu:
				sub_2DBDE(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DBF6u:
				sub_2DBF6(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DD20u:
				sub_2DD20(dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DD52u:
				sub_2DD52(aw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DD92u:
				sub_2DD92((uint8_t)dw, &bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DDB3u:
				sub_2DDB3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DED0u:
				sub_2DED0(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DED5u:
				sub_2DED5(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DEE1u:
				sub_2DEE1(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DF18u:
				sub_2DF18(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DF4Du:
				sub_2DF4D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DF63u:
				sub_2DF63(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02DFAAu:
				sub_2DFAA(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E01Au:
				sub_2E01A(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E058u:
				sub_2E058(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E074u:
				sub_2E074(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E093u:
				sub_2E093(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E0DEu:
				sub_2E0DE(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E0FAu:
				sub_2E0FA(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E143u:
				sub_2E143(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E165u:
				sub_2E165(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E180u:
				sub_2E180(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E1AFu:
				sub_2E1AF(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E1D3u:
				sub_2E1D3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x02E1E4u:
				sub_2E1E4(direction, &bp, &ds1);
				break;
			case 0x02E225u:
				sub_2E225(&bw_2, &bp);
				break;
			case 0x02E254u:
				sub_2E254(&bw_2, &bp, &ds1);
				break;
			case 0x02E347u:
				sub_2E347(&bw_2, &bp, &ds1);
				break;
			case 0x036A0Fu:
				sub_36A0F(&bw_2, &bp, &ds1);
				break;
			case 0x036A76u:
				sub_36A76(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036AA2u:
				sub_36AA2(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036AA5u:
				sub_36AA5(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036AD3u:
				sub_36AD3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036BB3u:
				sub_36BB3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036C13u:
				sub_36C13(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036C56u:
				sub_36C56(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036CACu:
				sub_36CAC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036E5Cu:
				sub_36E5C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036EB2u:
				sub_36EB2(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036EDFu:
				sub_36EDF(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036F31u:
				sub_36F31(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036FACu:
				sub_36FAC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x036FFFu:
				sub_36FFF(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x037033u:
				sub_37033(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x037081u:
				sub_37081(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0370BCu:
				sub_370BC(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03730Du:
				sub_3730D(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x037337u:
				sub_37337(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03737Bu:
				sub_3737B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x0373EAu:
				sub_373EA(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x037432u:
				sub_37432(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03745Bu:
				sub_3745B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x037492u:
				sub_37492(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x037AF3u:
				sub_37AF3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x037B1Bu:
				sub_37B1B(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x037D7Du:
				sub_37D7D(&bw_2, &bp, &ds1);
				break;
			case 0x037DEBu:
				sub_37DEB(&bw_2, &bp, &ds1);
				break;
			case 0x037E05u:
				sub_37E05(&bw_2, &bp, &ds1);
				break;
			case 0x037E39u:
				sub_37E39(&bw_2, &bp, &ds1);
				break;
			case 0x037E53u:
				sub_37E53(&bw_2, &bp, &ds1);
				break;
			case 0x037E6Du:
				sub_37E6D(&bw_2, &bp, &ds1);
				break;
			case 0x037EBBu:
				sub_37EBB(&bw_2, &bp, &ds1);
				break;
			case 0x037ED5u:
				sub_37ED5(&bw_2, &bp, &ds1);
				break;
			case 0x037EEFu:
				sub_37EEF(&bw_2, &bp, &ds1);
				break;
			case 0x03800Du:
				sub_3800D(&bw_2, &bp, &ds1);
				break;
			case 0x038041u:
				sub_38041(&bw_2, &bp, &ds1);
				break;
			case 0x039DAAu:
				sub_39DAA(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x039F27u:
				sub_39F27(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x039F3Eu:
				sub_39F3E(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03A2ADu:
				sub_3A2AD(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03A2E3u:
				sub_3A2E3(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03A430u:
				sub_3A430(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03A44Cu:
				sub_3A44C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03A566u:
				sub_3A566(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03A5C2u:
				sub_3A5C2(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03A5F9u:
				sub_3A5F9(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03A613u:
				sub_3A613(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x03A78Bu:
				sub_3A78B(direction, &bp, &ds1);
				break;
			case 0x03C479u:
				sub_3C479(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03C4A3u:
				sub_3C4A3(direction, &bp, &ds1);
				break;
			case 0x03C4C4u:
				sub_3C4C4(direction, &bp, &ds1);
				break;
			case 0x03C4F8u:
				sub_3C4F8(direction, &bp, &ds1);
				break;
			case 0x03C510u:
				sub_3C510(direction, &bp, &ds1);
				break;
			case 0x03C539u:
				sub_3C539(direction, &bp, &ds1);
				break;
			case 0x03C562u:
				sub_3C562(direction, &bp, &ds1);
				break;
			case 0x03C579u:
				sub_3C579(&bw_2, &bp, &ds1);
				break;
			case 0x03C65Eu:
				sub_3C65E(&bw_2, &bp, &ds1);
				break;
			case 0x03C68Bu:
				sub_3C68B(&bw_2, &bp, &ds1);
				break;
			case 0x03C6C8u:
				sub_3C6C8(&bw_2, &bp, &ds1);
				break;
			case 0x03C717u:
				sub_3C717(&bw_2, &bp, &ds1);
				break;
			case 0x03C748u:
				sub_3C748(&bw_2, &bp, &ds1);
				break;
			case 0x03C770u:
				sub_3C770(&bw_2, &bp, &ds1);
				break;
			case 0x03C797u:
				sub_3C797(&bw_2, &bp, &ds1);
				break;
			case 0x03C7ACu:
				sub_3C7AC(dw, direction, &bw_2, &bp, &ds1);
				break;
			case 0x03C7E0u:
				sub_3C7E0(aw, &bw_2, &bp, &ds1);
				break;
			case 0x03CF12u:
				sub_3CF12(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03CF65u:
				sub_3CF65(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03CF7Cu:
				sub_3CF7C(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03CFA4u:
				sub_3CFA4(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03CFCCu:
				sub_3CFCC(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03CFF9u:
				sub_3CFF9(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03D03Au:
				sub_3D03A(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03D284u:
				sub_3D284(&bw_2, &bp, &ds1);
				break;
			case 0x03D348u:
				sub_3D348(&bw_2, &bp, &ds1);
				break;
			case 0x03D3A5u:
				sub_3D3A5(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03D668u:
				sub_3D668(&bw_2, &bp);
				break;
			case 0x03D695u:
				sub_3D695(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03D878u:
				sub_3D878(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03D91Eu:
				sub_3D91E(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03E603u:
				sub_3E603(direction, &bw_2, &bp, &ds1);
				break;
			case 0x03E72Du:
				sub_3E72D(aw, direction, &bw_2, &bp, &ds1);
				break;
			case 0x04FCBAu:
				sub_4FCBA(&bw_2, &bp);
				break;
			case 0x04FCE0u:
				sub_4FCE0(&bw_2, &bp);
				break;
			case 0x04FD0Cu:
				sub_4FD0C(direction, &bw_2, &bp, &ds1);
				break;
			case 0x04FD19u:
				sub_4FD19(direction, &bw_2, &bp, &ds1);
				break;
			case 0x05749Du:
				sub_5749D(&bw_2, &bp, &ds1);
				break;
			case 0x0574E4u:
				sub_574E4(&bw_2, &bp, &ds1);
				break;
			case 0x05752Bu:
				sub_5752B(&bw_2, &bp, &ds1);
				break;
			case 0x057572u:
				sub_57572(&bw_2, &bp, &ds1);
				break;
			case 0x0575BCu:
				sub_575BC(&bw_2, &bp, &ds1);
				break;
			case 0x05827Du:
				sub_5827D(&bw_2, &bp, &ds1);
				break;
			case 0x0582A8u:
				sub_582A8(&bw_2, &bp, &ds1);
				break;
			case 0x0582BBu:
				sub_582BB(direction, &bp, &ds1);
				break;
			case 0x0584F1u:
				sub_584F1(direction, &bw_2, &bp, &ds1);
				break;
			case 0x05851Bu:
				sub_5851B(direction, &bw_2, &bp, &ds1);
				break;
			case 0x058575u:
				sub_58575(direction, &bw_2, &bp, &ds1);
				break;
			case 0x0585B8u:
				sub_585B8(direction, &bw_2, &bp, &ds1);
				break;
			case 0x058697u:
				sub_58697(&bw_2, &bp, &ds1);
				break;
			case 0x0586DAu:
				sub_586DA(&bw_2, &bp, &ds1);
				break;
			case 0x058723u:
				sub_58723(direction, &bw_2, &bp, &ds1);
				break;
			case 0x058736u:
				sub_58736(direction, &bw_2, &bp, &ds1);
				break;
			case 0x05A264u:
				sub_5A264(direction, &bp, &ds1);
				break;
			case 0x05A283u:
				sub_5A283(direction, &bp, &ds1);
				break;
			case 0x062AC7u:
				sub_62AC7(direction, &bw_2, &bp, &ds1);
				break;
			case 0x062AFAu:
				sub_62AFA(aw, direction, &bw_2, &bp, &ds1);
				break;
			case 0x062B07u:
				sub_62B07(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x062B2Cu:
				sub_62B2C(&bw_2, &bp, &ds1, &direction);
				break;
			case 0x062B70u:
				sub_62B70(direction, &bp, &ds1);
				break;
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

uint16_t sub_00511(void)
{
	uint16_t aw = 0, ds1 = 0;

	v33_block(0x00511);
	ds1 = 0xF900u;
	aw = unk_E07A8 | 0x8080u;
	unk_E07A8 = aw;
	v33_write16(0xF9800u, aw);
	return ds1;
}

void sub_00526(void)
{
	v33_block(0x00526);
	AS8(unk_E0006) = 1u;
}

void sub_0052D(void)
{
	uint16_t aw = 0, dw = 0;

	v33_block(0x0052D);
	aw = unk_E07A4;
	dw = unk_E07A6;
	aw = aw & ~0x3Fu;
	dw = dw & ~0x3Fu;
	if ((uint16_t)((dw & 0xFFu) | (((dw >> 8) & 0xC0u) << 8) | (aw & 0xFFu) | (((aw >> 8) & 0xC0u) << 8)) != 0u)
	{
		v33_block(0x00545);
		unk_E0000 = 0u;
	}
	v33_block(0x0054B);
}

void sub_0054C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = 0, ds1 = 0;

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
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	sub_005A4(direction, p_bw, p_bp, p_ds1);
}

void sub_005A4(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0, zero = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0;

	for (;;)
	{
		v33_block(0x005A4);
		zero = unk_E0000 == 0u;
		if (zero ^ 1u)
			continue;
		v33_block(0x005AC);
		unk_E0000 = 1u;
		carry = sub_01C09();
		v33_block(0x005B7);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x005B9);
			aw = 0xFF23u;
			sub_01653(aw);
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
	aw = sub_0506C();
	v33_block(0x00638);
	unk_E07B8 = aw;
	sub_3E006();
	v33_block(0x00641);
	sub_3EB55(&cw, &bp);
	v33_block(0x00646);
	unk_E07AA++;
	sub_02B08((uint8_t)cw, &bw, &bp);
	v33_block(0x00650);
	sub_029E4();
	v33_block(0x00655);
	ds1 = sub_0237E(direction);
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0065A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0;
	uint16_t bw = 0, ds1 = 0;

	v33_block(0x0065A);
	unk_E0003 = 1u;
	do
	{
		v33_block(0x00660);
		zero = unk_E0002 == 0u;
	} while (zero ^ 1u);
	v33_block(0x00668);
	sub_01F1A(direction);
	v33_block(0x0066D);
	sub_02418(direction, &bw, &bp, &ds1);
	v33_block(0x00672);
	unk_E07EA = unk_E07BE;
	unk_E07EC = unk_E07C0;
	unk_E0826 = unk_E07FA;
	unk_E0828 = unk_E07FC;
	unk_E0862 = unk_E0836;
	unk_E0864 = unk_E0838;
	unk_E089E = unk_E0872;
	unk_E08A0 = unk_E0874;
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
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void irq_vblank(void)
{
	uint32_t carry = 0, zero = 0, direction = 0;
	uint8_t aw_2 = 0;
	uint16_t aw = 0, bp = 0, bw = 0, dw = 0, ix = 0;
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
		port_out8(0x9Cu, unk_E0834);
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
		port_out8(0x9Cu, unk_E0834);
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
		port_out8(0x9Cu, unk_E0834);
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
		port_out8(0x9Cu, unk_E0834);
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
			port_out8(0x9Cu, unk_E0834);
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
		port_out8(0x9Cu, unk_E0834);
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
		port_out8(0x9Cu, unk_E0834);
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
	carry = sub_01657();
	v33_block(0x00809);
	sub_019FD(carry);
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
			port_out8(0x9Cu, unk_E0834);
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

void sub_00E51(uint16_t aw, uint16_t cw, uint16_t bw)
{
	uint32_t carry = 0, zero = 0;

	v33_block(0x00E51);
	carry = bw < 0xF0u;
	if (carry == 0u)
	{
		v33_block(0x00E57);
		return;
	}
	v33_block(0x00E58);
	bw = (uint32_t)bw << 2;
	zero = (unk_E07AA & 1u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x00E6C);
		bw += 0x3D2u;
	}
	else
	{
		v33_block(0x00E65);
		bw += 0x12u;
	}
	v33_block(0x00E70);
	v33_write16((0xE0000u + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu, cw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
}

uint16_t sub_00E9A(uint16_t bw, uint16_t ix, uint16_t ds1, uint32_t direction)
{
	uint16_t aw = 0, bp = 0, dw = 0, ix_2 = 0, iy = 0;
	uint16_t saved_ds0 = 0, saved_aw = 0;
	uint16_t t1 = 0;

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
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, aw ^ dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	ds0 = saved_ds0;
	return bp;
}

void sub_0103C(uint16_t aw, uint16_t dw, uint16_t ix, uint16_t iy, uint16_t ds1, uint32_t direction, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t zero = 0;
	uint16_t bp = 0, dw_2 = 0;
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
			bp = sub_00E9A(bw, ix, ds1, direction);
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
		bw = (bw & ~0xFFu) | (uint8_t)(bw + 0x10u);
		dw_2 = stack;
		t2 = dw_2 - 1u;
		zero = t2 == 0u;
		dw_2 = (dw_2 & ~0xFFu) | t2;
	} while (zero ^ 1u);
	v33_block(0x01084);
	ds0 = saved_ds0;
	*p_cw = cw;
	*p_bw = bw;
	*p_bp = bp;
}

uint16_t sub_01086(uint16_t aw, uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ds1)
{
	uint32_t zero = 0;
	uint16_t bw_2 = 0, ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;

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
		bw = (iy + 0x100u) & 0x3FFFu;
		cw = ix;
		t2 = (cw >> 8) - 1u;
		zero = t2 == 0u;
		cw = (cw & 0xFFu) | ((uint32_t)t2 << 8);
	} while (zero ^ 1u);
	v33_block(0x010B2);
	bw_2 = iy;
	return bw_2;
}

void sub_010B7(uint16_t aw, uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ds1)
{
	uint32_t zero = 0;
	uint16_t ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;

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
		bw = (iy + 0x100u) & 0x3FFFu;
		cw = ix;
		t2 = (cw >> 8) - 1u;
		zero = t2 == 0u;
		cw = (cw & 0xFFu) | ((uint32_t)t2 << 8);
	} while (zero ^ 1u);
	v33_block(0x010DC);
}

uint16_t sub_010E2(uint16_t aw, uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ds1)
{
	uint32_t zero = 0;
	uint16_t ix = 0, iy = 0;
	uint8_t t1 = 0, t2 = 0;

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
		aw = (aw & ~0xFFu) | (uint8_t)(aw + 0x10u);
		t2 = (cw >> 8) - 1u;
		zero = t2 == 0u;
		cw = (cw & 0xFFu) | ((uint32_t)t2 << 8);
	} while (zero ^ 1u);
	v33_block(0x0110E);
	return bw;
}

uint16_t sub_0110F(uint16_t aw, uint16_t dw, uint16_t bw, uint16_t ds1)
{
	v33_block(0x0110F);
	v33_write16((((uint32_t)ds1 << 4) + bw) & 0xFFFFFu, aw);
	v33_cycles(bw & 1u ? 5u : 3u);
	v33_write16((((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u)) & 0xFFFFFu, dw);
	v33_cycles((bw + 2u) & 1u ? 5u : 3u);
	bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
	return bw;
}

uint16_t sub_0111A(uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ix, uint16_t ds1)
{
	uint32_t zero = 0;
	uint16_t aw = 0;

	v33_block(0x0111A);
	ix += (uint16_t)((uint8_t)cw - 1u) >> 1;
	for (;;)
	{
		v33_block(0x01123);
		if ((uint8_t)(cw & cw) == 0u)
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
		bw = sub_0110F(aw, dw, bw, ds1);
		v33_block(0x01151);
		cw = (cw & ~0xFFu) | (uint8_t)(cw - 1u);
	}
	v33_block(0x01155);
	return bw;
}

void sub_01156(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t aw = 0;
	uint16_t saved_aw = 0;

	do
	{
		v33_block(0x01156);
		aw = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
		ix += direction ? 0xFFFFu : 1u;
		saved_aw = aw;
		sub_01166(aw, direction, &cw, &dw, &bw, &ix, &carry);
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
			*p_carry = carry;
			return;
		}
		v33_block(0x01160);
		zero = aw == 0u;
	} while (zero ^ 1u);
	v33_block(0x01164);
	carry = 1u;
	v33_block(0x01165);
	*p_aw = aw;
	*p_cw = cw;
	*p_dw = dw;
	*p_bw = bw;
	*p_ix = ix;
	*p_carry = carry;
}

void sub_01166(uint16_t aw, uint32_t direction, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry)
{
	uint16_t cw = (uint16_t)*p_cw;
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = *p_carry;
	uint8_t aw_2 = 0;
	uint16_t aw_3 = 0, bw_2 = 0, cw_2 = 0;
	uint32_t jump_target = 0;

	v33_block(0x01166);
	aw &= 0xFFu;
	carry = aw < 4u;
	if (carry == 0u)
	{
		v33_block(0x0116C);
		*p_carry = carry;
		return;
	}
	v33_block(0x0116D);
	jump_target = v33_read16((uint16_t)(aw * 2u + 0x1176u));
	switch (jump_target)
	{
	case 0x00117Eu:
		v33_block(0x0117E);
		carry = 1u;
		*p_carry = carry;
		return;
	case 0x001180u:
		v33_block(0x01180);
		bw_2 = (cw + 0x100u) & 0x3FFFu;
		cw_2 = bw_2;
		carry = 1u;
		*p_cw = cw_2;
		*p_bw = bw_2;
		*p_carry = carry;
		return;
	case 0x00118Eu:
		v33_block(0x0118E);
		aw_2 = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
		ix += direction ? 0xFFFFu : 1u;
		dw = dw & ~0x7Fu;
		dw = dw | (aw_2 & 0x7Fu);
		carry = 1u;
		*p_dw = dw;
		*p_ix = ix;
		*p_carry = carry;
		return;
	case 0x001198u:
		v33_block(0x01198);
		aw_3 = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
		ix += direction ? 0xFFFFu : 1u;
		aw_3 |= (uint32_t)aw_3 << 8;
		dw = (dw & ~0x180u) | (((aw_3 & 0xFFu) | ((uint32_t)((aw_3 >> 8) >> 1) << 8)) & 0x180u);
		carry = 1u;
		*p_dw = dw;
		*p_ix = ix;
		*p_carry = carry;
		return;
	}
}

void sub_011B1(uint16_t ix, uint16_t ds1, uint32_t direction, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0;
	uint16_t aw = 0, cw = 0;

	v33_block(0x011B1);
	cw = bw;
	for (;;)
	{
		v33_block(0x011B3);
		sub_01156(direction, &aw, &cw, &dw, &bw, &ix, &carry);
		v33_block(0x011B8);
		if (carry)
			break;
		v33_block(0x011BA);
		bw = sub_0110F(aw, dw, bw, ds1);
		v33_block(0x011BF);
	}
	v33_block(0x011C1);
	*p_dw = dw;
	*p_bw = bw;
}

uint16_t sub_011E0(uint16_t aw, uint16_t dw, uint16_t bw, uint16_t ds1)
{
	uint32_t zero = 0;
	uint8_t cw = 0;
	uint16_t aw_2 = 0;
	uint16_t t1 = 0;

	v33_block(0x011E0);
	aw = ((uint32_t)((uint8_t)aw / 0xAu) << 8) | ((uint8_t)aw % 0xAu);
	cw = (uint8_t)aw;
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
	bw = sub_0110F(aw_2, dw, bw, ds1);
	v33_block(0x011F7);
	aw_2 = cw & 0xFu;
	aw_2 = (uint8_t)(aw_2 + 0x30u);
	bw = sub_0110F(aw_2, dw, bw, ds1);
	v33_block(0x01203);
	return bw;
}

uint16_t sub_01261(uint16_t aw, uint16_t dw, uint16_t bw)
{
	uint8_t ix = 0;
	uint16_t cw = 0, ds1 = 0;
	uint16_t t1 = 0;

	v33_block(0x01261);
	cw = 4u;
	do
	{
		v33_block(0x01264);
		aw = ((uint32_t)aw << 4) | (aw >> 12);
		t1 = (aw & 0xFu) + 0x1251u;
		ix = (uint8_t)v33_read16(t1);
		v33_cycles(t1 & 1u ? 7u : 5u);
		v33_write16(((uint32_t)ds1 << 4) + bw, ix & 0xFFu);
		v33_cycles(bw & 1u ? 5u : 3u);
		v33_write16(((uint32_t)ds1 << 4) + (uint16_t)(bw + 2u), dw);
		v33_cycles((bw + 2u) & 1u ? 5u : 3u);
		bw = (bw & ~0xFFu) | (uint8_t)(bw + 4u);
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x01282);
	return bw;
}

void sub_0128A(uint16_t *p_aw, uint16_t *p_ix)
{
	uint16_t ix = (uint16_t)*p_ix;
	uint32_t carry = 0;
	uint8_t dw = 0;
	uint16_t aw = 0;

	v33_block(0x0128A);
	aw = 0u;
	for (;;)
	{
		v33_block(0x0128D);
		dw = (uint8_t)(v33_read8(((ds0 << 4) + ix) & 0xFFFFFu) - 0x30u);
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
}

void sub_01374(void)
{
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, dw = 0;
	uint16_t saved_bw = 0, saved_cw = 0, saved_cw_2 = 0;

	v33_block(0x01374);
	dw |= 0x100u;
	do
	{
		v33_block(0x01378);
		saved_bw = bw;
		saved_cw = cw;
		cw = 8u;
		do
		{
			v33_block(0x0137D);
			saved_cw_2 = cw;
			aw = v33_read16((0xE0000u + bp) & 0xFFFFFu);
			v33_cycles(bp & 1u ? 7u : 5u);
			bp += 2u;
			bw = sub_01261(aw, dw, bw);
			v33_block(0x01389);
			aw = 0u;
			bw = sub_0110F(aw, dw, bw, 0u);
			v33_block(0x01390);
			cw = saved_cw_2 - 1u;
			v33_cycles(cw != 0u ? 6u : 3u);
		} while (cw != 0u);
		v33_block(0x01393);
		bw = (saved_bw + 0x100u) & 0x3FFFu;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0139F);
}

void sub_013A0(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint8_t aw = 0;
	uint16_t bp = 0, bw = 0, dw = 0, ignored16 = 0, ignored16_2 = 0;

	v33_block(0x013A0);
	bp = 0x7BAu;
	aw = 0u;
	sub_013D4(aw, bp, &ignored16, &ignored16_2);
	v33_block(0x013AA);
	bp = 0x7F6u;
	aw = 1u;
	sub_013D4(aw, bp, &ignored16, &ignored16_2);
	v33_block(0x013B5);
	bp = 0x832u;
	aw = 2u;
	sub_013D4(aw, bp, &ignored16, &ignored16_2);
	v33_block(0x013C0);
	bp = 0x86Eu;
	aw = 3u;
	sub_013D4(aw, bp, &dw, &bw);
	v33_block(0x013CB);
	*p_dw = dw;
	*p_bw = bw;
	*p_bp = bp;
}

void sub_013D4(uint16_t aw, uint16_t bp, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t aw_2 = 0, bw = 0, dw = 0;

	v33_block(0x013D4);
	aw &= 3u;
	dw = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
	v33_cycles((bp + 2u) & 1u ? 7u : 5u);
	dw = (dw & ~3u) | (aw * 1u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, dw);
	v33_cycles((bp + 2u) & 1u ? 5u : 3u);
	bw = (uint32_t)aw << 1;
	aw_2 = v33_read16((uint16_t)(bw + 0x13CCu));
	v33_cycles((bw + 0x13CCu) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + bp) & 0xFFFFFu, aw_2);
	v33_cycles(bp & 1u ? 5u : 3u);
	*p_dw = dw;
	*p_bw = bw;
}

void sub_013F3(uint16_t bp, uint16_t ix, uint16_t ds1)
{
	uint16_t aw = 0, cw = 0, dw = 0;
	uint16_t t1 = 0;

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
	v33_write16((0xE0000u + (uint16_t)(bp + 0x2Au)) & 0xFFFFFu, aw + ((dw - 1u) << 5));
	v33_cycles((bp + 0x2Au) & 1u ? 5u : 3u);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	v33_cycles((bp + 0x16u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x20u)) & 0xFFFFFu, (int16_t)aw >> 5);
	v33_cycles((bp + 0x20u) & 1u ? 5u : 3u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + (uint16_t)(bp + 0x22u)) & 0xFFFFFu, (int16_t)cw >> 5);
	v33_cycles((bp + 0x22u) & 1u ? 5u : 3u);
}

void sub_014A5(uint16_t aw, uint16_t cw, uint16_t bp)
{
	uint32_t carry = 0;
	uint16_t aw_2 = 0, dw = 0;
	uint8_t t1 = 0, t2 = 0;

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
	v33_write16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) - dw);
	v33_cycles((bp + 6u) & 1u ? 0xBu : 7u);
}

void sub_014D4(uint16_t aw, uint16_t cw, uint16_t bp)
{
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
	v33_write16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu) + cw);
	v33_cycles((bp + 0x18u) & 1u ? 0xBu : 7u);
}

void sub_014E7(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;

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
	cw = ~((int16_t)cw >> 5) + v33_read16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	v33_cycles((bp + 0x14u) & 1u ? 8u : 6u);
	*p_aw = aw;
	*p_cw = cw;
}

void sub_014FF(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t cw = (uint16_t)*p_cw;

	v33_block(0x014FF);
	aw = ((uint32_t)aw << 5) - v33_read16((0xE0000u + (uint16_t)(bp + 0x16u)) & 0xFFFFFu);
	v33_cycles((bp + 0x16u) & 1u ? 8u : 6u);
	aw += v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
	v33_cycles((bp + 0x24u) & 1u ? 8u : 6u);
	cw = ~cw + v33_read16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	v33_cycles((bp + 0x14u) & 1u ? 8u : 6u);
	cw = ((uint32_t)cw << 5) + 0x1Fu - v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 8u : 6u);
	cw += v33_read16((0xE0000u + (uint16_t)(bp + 0x28u)) & 0xFFFFFu);
	v33_cycles((bp + 0x28u) & 1u ? 8u : 6u);
	*p_aw = aw;
	*p_cw = cw;
}

void sub_0151A(uint16_t aw, uint16_t cw, uint16_t bp, uint16_t *p_bw, uint16_t *p_ds1)
{
	uint16_t bw = 0, ds1 = 0;

	v33_block(0x0151A);
	bw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	bw = ((int16_t)(bw + aw) >> 1) & 0xFCu;
	cw = ~cw + v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	v33_cycles((bp + 6u) & 1u ? 8u : 6u);
	bw |= (uint32_t)(uint8_t)((bw >> 8) + (((int16_t)cw >> 3) & 0x3Fu)) << 8;
	ds1 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	v33_cycles(bp & 1u ? 7u : 5u);
	*p_bw = bw;
	*p_ds1 = ds1;
}

uint16_t sub_01538(uint16_t aw, uint16_t bp)
{
	v33_block(0x01538);
	aw = ~aw + v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	v33_cycles((bp + 6u) & 1u ? 8u : 6u);
	aw &= 0x1FFu;
	return aw;
}

void sub_0154A(uint16_t bw, uint16_t bp, uint16_t *p_aw, uint16_t *p_cw)
{
	uint32_t carry = 0;
	uint16_t aw = 0, cw = 0;

	v33_block(0x0154A);
	carry = bw < 0x4000u;
	if (carry == 0u)
	{
		v33_block(0x01550);
		error_screen();
	}
	v33_block(0x01551);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
	v33_cycles((bp + 6u) & 1u ? 7u : 5u);
	aw = (0u - (aw - ((bw & 0xFCu) << 1))) & 0x1FFu;
	cw = (cw - ((uint32_t)(bw >> 8) << 3) - 8u) & 0x1FFu;
	*p_aw = aw;
	*p_cw = cw;
}

void sub_01575(uint16_t bp, uint32_t direction, uint16_t *p_cw, uint16_t *p_bw)
{
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x01575);
	saved_ds0 = ds0;
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x24u)) & 0xFFFFFu);
	v33_cycles((bp + 0x24u) & 1u ? 7u : 5u);
	cw = v33_read16((0xE0000u + (uint16_t)(bp + 0x2Au)) & 0xFFFFFu);
	v33_cycles((bp + 0x2Au) & 1u ? 7u : 5u);
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x01583);
	bw &= 0x3CF0u;
	sub_014E7(bp, &aw, &cw);
	v33_block(0x0158C);
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu);
	ds0 = v33_read16((0xE0000u + (uint16_t)(bp + 0x10u)) & 0xFFFFFu);
	v33_cycles((bp + 0xEu) & 1u ? 0xEu : 0xAu);
	dw = v33_read8((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu) | ((uint32_t)v33_read8((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu) << 8);
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	v33_cycles((bp + 0x14u) & 1u ? 7u : 5u);
	sub_0103C(aw, dw, ix, iy, ds1, direction, &cw, &bw, &ignored16);
	v33_block(0x0159D);
	ds0 = saved_ds0;
	*p_cw = cw;
	*p_bw = bw;
}

void sub_015A1(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t zero = 0, negative = 0;
	uint16_t aw = 0, cw = 0, ds1 = 0, dw = 0, ignored16 = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0, saved_bp = 0;
	uint16_t t1 = 0, t2 = 0;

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
		sub_0151A(aw, cw, bp, &bw, &ds1);
		v33_block(0x015C1);
		bw &= 0x3CF0u;
		sub_014E7(bp, &aw, &cw);
		v33_block(0x015CA);
		ix = v33_read16((0xE0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu);
		ds0 = v33_read16((0xE0000u + (uint16_t)(bp + 0x10u)) & 0xFFFFFu);
		v33_cycles((bp + 0xEu) & 1u ? 0xEu : 0xAu);
		dw = 1u | ((uint32_t)v33_read8((0xE0000u + (uint16_t)(bp + 0x2Eu)) & 0xFFFFFu) << 8);
		iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
		v33_cycles((bp + 0x14u) & 1u ? 7u : 5u);
		saved_bp = bp;
		sub_0103C(aw, dw, ix, iy, ds1, direction, &cw, &bw, &ignored16);
		v33_block(0x015DB);
		bp = saved_bp;
	}
	v33_block(0x015DC);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 0x18u)) & 0xFFFFFu);
	v33_cycles((bp + 0x18u) & 1u ? 7u : 5u);
	aw = (int16_t)aw >> 5;
	t2 = aw - v33_read16((0xE0000u + (uint16_t)(bp + 0x22u)) & 0xFFFFFu);
	negative = t2 >> 15;
	zero = t2 == 0u;
	v33_cycles((bp + 0x22u) & 1u ? 8u : 6u);
	if (zero)
	{
		v33_block(0x01613);
		ds0 = saved_ds0;
		*p_bw = bw;
		*p_bp = bp;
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
	sub_0151A(aw, cw, bp, &bw, &ds1);
	v33_block(0x015FA);
	bw &= 0x3CF0u;
	sub_014E7(bp, &aw, &cw);
	v33_block(0x01603);
	ix = v33_read16((0xE0000u + (uint16_t)(bp + 0xEu)) & 0xFFFFFu);
	ds0 = v33_read16((0xE0000u + (uint16_t)(bp + 0x10u)) & 0xFFFFFu);
	v33_cycles((bp + 0xEu) & 1u ? 0xEu : 0xAu);
	dw = v33_read8((0xE0000u + (uint16_t)(bp + 0x2Cu)) & 0xFFFFFu) | 0x100u;
	iy = v33_read16((0xE0000u + (uint16_t)(bp + 0x14u)) & 0xFFFFFu);
	v33_cycles((bp + 0x14u) & 1u ? 7u : 5u);
	sub_0103C(aw, dw, ix, iy, ds1, direction, &cw, &bw, &bp);
	v33_block(0x01613);
	ds0 = saved_ds0;
	*p_bw = bw;
	*p_bp = bp;
}

uint16_t sub_01616(uint16_t aw, uint16_t dw, uint16_t bp)
{
	uint16_t bw = 0, cw = 0, ds1 = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x01616);
	saved_ds0 = ds0;
	ds1 = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	v33_cycles(bp & 1u ? 7u : 5u);
	bw = 0u;
	cw = 0x4040u;
	bw = sub_01086(aw, cw, dw, bw, ds1);
	v33_block(0x01626);
	ds0 = saved_ds0;
	return bw;
}

void sub_0162A(uint16_t bp, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t aw = 0, bw = 0, dw = 0;
	uint16_t t1 = 0;

	v33_block(0x0162A);
	aw = 0u;
	dw = 0u;
	bw = sub_01616(aw, dw, bp);
	v33_block(0x01633);
	t1 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) & ~0x70u;
	v33_cycles((bp + 2u) & 1u ? 0xBu : 7u);
	v33_write16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, t1);
	*p_dw = dw;
	*p_bw = bw;
}

void sub_0163A(void)
{
	uint32_t carry = 0;
	uint8_t aw = 0;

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
	carry = sub_01865(aw);
	v33_block(0x016AC);
}

void sub_0163D(uint16_t aw)
{
	uint32_t zero = 0;

	v33_block(0x0163D);
	zero = (uint8_t)(aw - 0x20u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x01641);
		zero = (unk_E079A & 0x40u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0164A);
			zero = (unk_E07B0 & 0x100u) == 0u;
			if (zero ^ 1u)
			{
				v33_block(0x01656);
				return;
			}
		}
	}
	sub_01653(aw);
}

void sub_01653(uint16_t aw)
{
	uint16_t bw = 0;

	v33_block(0x01653);
	v33_block(0x016AD);
	if (unk_E092A != 0x40u)
	{
		v33_block(0x016B5);
		bw = (uint32_t)unk_E092C << 1;
		v33_write16((0xE0000u + (uint16_t)(bw + 0x8AAu)) & 0xFFFFFu, aw);
		v33_cycles((bw + 0x8AAu) & 1u ? 5u : 3u);
		unk_E092C = ((bw >> 1) + 1u) & 0x3Fu;
		unk_E092A++;
	}
	v33_block(0x016D9);
}

uint32_t sub_01657(void)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw_2 = 0, cw = 0;
	uint16_t aw = 0, bw = 0;
	uint8_t t1 = 0;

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
			sub_016DA(&aw, &carry, &zero);
			v33_block(0x0178C);
			if (zero)
			{
				v33_block(0x017B1);
				return carry;
			}
			v33_block(0x0178E);
			carry = aw < 0xF0u;
			if (carry)
			{
				v33_block(0x017AB);
				unk_E092D = (uint8_t)aw;
				port_out16(0u, aw);
				v33_block(0x017B1);
				return carry;
			}
			v33_block(0x01793);
			carry = 0u;
			if (((aw >> 8) & (aw >> 8)) == 0u)
			{
				v33_block(0x017B1);
				return carry;
			}
			v33_block(0x01797);
			unk_E092E = (uint8_t)aw;
			aw = aw >> 8;
			unk_E092F |= 1u;
			zero = (uint8_t)(aw + 1u) == 0u;
			carry = aw < 0xFFu;
			if (zero)
			{
				v33_block(0x017AB);
				unk_E092D = (uint8_t)aw;
				port_out16(0u, aw);
				v33_block(0x017B1);
				return carry;
			}
			v33_block(0x017A9);
			carry = (uint8_t)(aw - 0x11u) < aw;
			aw = (uint8_t)(aw - 0x11u);
			v33_block(0x017AB);
			unk_E092D = (uint8_t)aw;
			port_out16(0u, aw);
			v33_block(0x017B1);
			return carry;
		}
		v33_block(0x01748);
		aw = port_in16(8u);
		sub_017B2(&aw, &carry);
		v33_block(0x0174D);
		if ((carry ^ 1u) == 0u)
		{
			v33_block(0x0174F);
			return carry;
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
			aw_2 = 0xFFu;
			unk_E092E = 0xFFu;
			carry = sub_01865(aw_2);
			v33_block(0x01788);
			return carry;
		}
		v33_block(0x01758);
		carry = sub_01832(aw);
		v33_block(0x0175B);
		return carry;
	}
	v33_block(0x01714);
	cw = unk_E0974;
	carry = 0u;
	zero = (cw & cw) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01731);
		t1 = cw - 1u;
		zero = t1 == 0u;
		unk_E0974 = t1;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0173A);
			port_out16(0xC0u, 1u);
		}
		v33_block(0x0173F);
		return carry;
	}
	v33_block(0x0171D);
	unk_E0976 = bw + 2u;
	zero = (uint16_t)(aw + 2u) == 0u;
	carry = aw < 0xFFFEu;
	if (zero == 0u)
	{
		v33_block(0x0172A);
		unk_E092D = (uint8_t)aw;
		port_out16(0u, aw);
	}
	v33_block(0x01730);
	return carry;
}

void sub_016DA(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_zero)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t zero = *p_zero;
	uint16_t bw = 0;
	uint8_t t1 = 0;

	v33_block(0x016DA);
	t1 = unk_E092A;
	zero = t1 == 0u;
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
		carry = 0u;
		zero = (bw | 1u) == 0u;
	}
	v33_block(0x01706);
	*p_aw = aw;
	*p_carry = carry;
	*p_zero = zero;
}

void sub_017B2(uint16_t *p_aw, uint32_t *p_carry)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0, negative = 0;
	uint8_t cw = 0;

	v33_block(0x017B2);
	if ((unk_E092F & 1u) == 0u)
	{
		v33_block(0x017F0);
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x017BA);
	negative = (uint8_t)(aw & aw) >> 7;
	if (negative ^ 1u)
	{
		v33_block(0x017F0);
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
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
	zero = (uint8_t)(aw - (aw >> 8)) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x017F0);
		carry = 0u;
		*p_aw = aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x017D2);
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) + 0x20u) << 8);
	aw = (aw & 0xFFu) | (((aw >> 8) & 0x60u) << 8);
	unk_E0930 = aw >> 8;
	unk_E092F &= ~1u;
	cw &= 0x1Fu;
	zero = (uint8_t)(cw - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x017EB);
		zero = (uint8_t)(cw - 2u) == 0u;
		if (zero == 0u)
		{
			v33_block(0x017F0);
			carry = 0u;
			*p_aw = aw;
			*p_carry = carry;
			return;
		}
		v33_block(0x0180D);
		unk_E0930 = 0u;
		v33_block(0x01813);
		carry = 1u;
		*p_aw = aw;
		*p_carry = carry;
		return;
	}
	v33_block(0x017F2);
	aw = (aw & ~0xFFu) | unk_E092E;
	zero = (uint8_t)(aw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x017FA);
		zero = (uint8_t)(unk_E092D + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x01802);
			unk_E092F |= 1u;
		}
	}
	v33_block(0x01808);
	port_out8(0u, (uint8_t)aw);
	v33_block(0x01813);
	carry = 1u;
	*p_aw = aw;
	*p_carry = carry;
}

void irq_sound_reply(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0;

	v33_block(0x01815);
	v33_interrupts(1u);
	aw = port_in16(8u);
	sub_017B2(&aw, &carry);
	v33_block(0x01822);
	if ((carry ^ 1u) == 0u)
	{
		v33_block(0x01824);
		unk_E092F &= ~2u;
	}
	v33_block(0x0182A);
}

uint32_t sub_01832(uint16_t aw)
{
	uint32_t carry = 0, zero = 0;

	do
	{
		v33_block(0x01832);
		sub_0183A(&aw, &carry, &zero);
		v33_block(0x01835);
	} while (zero);
	v33_block(0x01837);
	port_out16(0u, aw);
	return carry;
}

void sub_0183A(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_zero)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = *p_carry;
	uint32_t zero = *p_zero;
	uint16_t bw = 0;
	uint8_t t1 = 0;

	v33_block(0x0183A);
	t1 = unk_E0971;
	zero = t1 == 0u;
	carry = t1 < 0u;
	if (t1 != 0u)
	{
		v33_block(0x01842);
		unk_E0971--;
		bw = unk_E0972;
		aw = v33_read8((0xE0000u + (uint16_t)(bw + 0x931u)) & 0xFFFFFu);
		bw = (bw + 1u) & 0x3Fu;
		unk_E0972 = (uint8_t)bw;
		carry = 0u;
		zero = (bw | 1u) == 0u;
	}
	v33_block(0x01864);
	*p_aw = aw;
	*p_carry = carry;
	*p_zero = zero;
}

uint32_t sub_01865(uint8_t aw)
{
	uint32_t carry = 0;
	uint16_t bw = 0;
	uint8_t t1 = 0;

	v33_block(0x01865);
	t1 = unk_E0971;
	carry = t1 < 0x40u;
	if (t1 != 0x40u)
	{
		v33_block(0x0186D);
		bw = unk_E0973;
		v33_write8((0xE0000u + (uint16_t)(bw + 0x931u)) & 0xFFFFFu, aw);
		unk_E0973 = (bw + 1u) & 0x3Fu;
		unk_E0971++;
		carry = 0u;
	}
	v33_block(0x0188D);
	return carry;
}

void sub_018BE(void)
{
	uint32_t zero = 0;
	uint8_t cw = 0;
	uint16_t aw = 0, bw = 0;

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
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01987);
		zero = (unk_E079A & 0x800u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x019CE);
			bw = unk_E079A & ~0xFFFu;
			bw = ((uint32_t)bw << 4) | (bw >> 12);
			cw = (uint8_t)bw;
			bw = (bw & 3u) * 2u;
			aw = v33_read16((uint16_t)(bw + 0x188Eu));
			v33_cycles((bw + 0x188Eu) & 1u ? 7u : 5u);
			unk_E0998 = aw;
			bw = (cw & 0xCu) >> 1;
			aw = v33_read16((uint16_t)(bw + 0x1896u));
			v33_cycles((bw + 0x1896u) & 1u ? 7u : 5u);
			unk_E099E = aw;
			v33_block(0x019FC);
			return;
		}
	}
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
	bw = bw * 2u;
	aw = v33_read16((uint16_t)(bw + 0x189Eu));
	v33_cycles((bw + 0x189Eu) & 1u ? 7u : 5u);
	unk_E0998 = aw;
	unk_E099E = aw;
	unk_E09A4 = aw;
	unk_E09AA = aw;
	v33_block(0x019FC);
}

void sub_019FD(uint32_t carry)
{
	uint16_t aw = 0, bp = 0;
	uint8_t t2 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0;
	uint32_t t1 = 0, t3 = 0;

	v33_block(0x019FD);
	unk_E097A++;
	aw = unk_E07A0;
	t1 = ((((carry << 16) | aw) << 14) | (((carry << 16) | aw) >> 3)) & 0x1FFFFu;
	carry = t1 >> 16;
	t2 = unk_E0980;
	unk_E0980 = ((((carry << 8) | t2) << 1) | (((carry << 8) | t2) >> 8)) & 0x1FFu;
	t3 = ((((carry << 16) | (uint16_t)t1) << 16) | (((carry << 16) | (uint16_t)t1) >> 1)) & 0x1FFFFu;
	carry = t3 >> 16;
	t4 = unk_E0986;
	unk_E0986 = ((((carry << 8) | t4) << 1) | (((carry << 8) | t4) >> 8)) & 0x1FFu;
	carry = (((((carry << 16) | (uint16_t)t3) << 16) | (((carry << 16) | (uint16_t)t3) >> 1)) & 0x1FFFFu) >> 16;
	t5 = unk_E09B4;
	unk_E09B4 = ((((carry << 8) | t5) << 1) | (((carry << 8) | t5) >> 8)) & 0x1FFu;
	if ((unk_E079A & 0x400u) != 0u)
	{
		v33_block(0x01A25);
		if ((unk_E079A & 0x200u) != 0u)
		{
			v33_block(0x01A2E);
			aw = unk_E07A6;
			aw = aw & ~0xEFu;
			carry = (uint8_t)(aw - 1u) < (uint8_t)aw;
			t6 = unk_E098C;
			unk_E098C = ((((carry << 8) | t6) << 1) | (((carry << 8) | t6) >> 8)) & 0x1FFu;
			aw = ((aw >> 8) & 0x10u) << 8;
			carry = (uint8_t)((aw >> 8) - 1u) < aw >> 8;
			t7 = unk_E0992;
			unk_E0992 = ((((carry << 8) | t7) << 1) | (((carry << 8) | t7) >> 8)) & 0x1FFu;
		}
	}
	v33_block(0x01A46);
	bp = 0x980u;
	sub_01A65(bp);
	v33_block(0x01A4C);
	bp = 0x986u;
	sub_01A65(bp);
	v33_block(0x01A52);
	bp = 0x98Cu;
	sub_01A65(bp);
	v33_block(0x01A58);
	bp = 0x992u;
	sub_01A65(bp);
	v33_block(0x01A5E);
	sub_01A82();
	v33_block(0x01A61);
	sub_01AC8();
	v33_block(0x01A64);
}

void sub_01A65(uint16_t bp)
{
	uint32_t zero = 0;
	uint16_t bp_2 = 0, bw = 0;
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
		bp_2 = v33_read16((0xE0000u + t1) & 0xFFFFFu);
		v33_cycles(t1 & 1u ? 7u : 5u);
		sub_01C18(bp_2);
	}
	v33_block(0x01A81);
}

void sub_01A82(void)
{
	uint32_t zero = 0;
	uint8_t dw = 0;

	v33_block(0x01A82);
	dw = (uint8_t)unk_E097A;
	zero = (dw & 0xFu) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01AC7);
		return;
	}
	v33_block(0x01A8D);
	if ((dw & 0x10u) != 0u)
	{
		v33_block(0x01A93);
		unk_E07A2 &= ~3u;
		v33_block(0x01AC7);
		return;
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
		return;
	}
	v33_block(0x01ABB);
	unk_E097E--;
	unk_E07A2 |= 2u;
	v33_block(0x01AC7);
}

void sub_01AC8(void)
{
	uint32_t carry = 0, zero = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, bw = 0;

	v33_block(0x01AC8);
	zero = (uint8_t)((unk_E09B4 & 0xFu) - 3u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x01AD2);
		return;
	}
	v33_block(0x01AD3);
	zero = (unk_E079A & 0x400u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01ADC);
		aw = (uint8_t)(unk_E09B0 + 1u);
		carry = aw < 0x64u;
		if (carry == 0u)
		{
			v33_block(0x01AE6);
			aw = 0x63u;
		}
		v33_block(0x01AE8);
		unk_E09B0 = aw;
		unk_E0978 = 1u;
		return;
	}
	v33_block(0x01AF4);
	bw = 0xFFFFu;
	aw_2 = unk_E07A4;
	if ((aw_2 & 0xC0u) != 0u)
	{
		v33_block(0x01AFF);
		bw = 0x9B0u;
	}
	v33_block(0x01B02);
	if (((aw_2 >> 8) & 0xC0u) != 0u)
	{
		v33_block(0x01B07);
		bw = 0x9B1u;
	}
	v33_block(0x01B0A);
	aw_2 = unk_E07A6;
	if ((aw_2 & 0xC0u) != 0u)
	{
		v33_block(0x01B12);
		bw = 0x9B2u;
	}
	v33_block(0x01B15);
	if (((aw_2 >> 8) & 0xC0u) != 0u)
	{
		v33_block(0x01B1A);
		bw = 0x9B3u;
	}
	v33_block(0x01B1D);
	aw = (uint8_t)unk_E07A0;
	if ((aw & 1u) != 0u)
	{
		v33_block(0x01B26);
		bw = 0x9B0u;
	}
	v33_block(0x01B29);
	if ((aw & 2u) != 0u)
	{
		v33_block(0x01B2E);
		bw = 0x9B1u;
	}
	v33_block(0x01B31);
	zero = (uint16_t)(bw + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01B36);
		return;
	}
	v33_block(0x01B37);
	aw = (uint8_t)(v33_read8((0xE0000u + bw) & 0xFFFFFu) + 1u);
	carry = aw < 0x64u;
	if (carry == 0u)
	{
		v33_block(0x01B40);
		aw = 0x63u;
	}
	v33_block(0x01B42);
	v33_write8((0xE0000u + bw) & 0xFFFFFu, aw);
	unk_E0978 = 1u;
}

uint16_t sub_01B4D(uint8_t bw)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw_2 = 0;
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
	zero = (uint8_t)((aw >> 8) - v33_read8((0xE0000u + (uint16_t)(bw_2 + 2u)) & 0xFFFFFu) - (aw >> 8)) == 0u;
	if ((zero ^ 1u) == 0u)
		v33_block(0x01B71);
	v33_block(0x01B73);
	return aw;
}

uint32_t sub_01B74(void)
{
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t aw = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, t7 = 0, t8 = 0, t9 = 0, t10 = 0;

	v33_block(0x01B74);
	aw = 1u;
	zero = (unk_E07B0 & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01BBC);
		carry = 1u;
		return carry;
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
		t1 = unk_E09B0;
		t2 = aw - t1;
		overflow = (uint32_t)(int8_t)aw - (int8_t)t1 != (uint32_t)(int8_t)(aw - t1);
		negative = t2 >> 7;
		zero = t2 == 0u;
		if (zero | (negative != overflow))
		{
			v33_block(0x01BBC);
			carry = 1u;
			return carry;
		}
		v33_block(0x01B9A);
		v33_block(0x01BBE);
		carry = 0u;
		return carry;
	}
	v33_block(0x01B9D);
	t3 = unk_E09B0;
	t4 = aw - t3;
	overflow = (uint32_t)(int8_t)aw - (int8_t)t3 != (uint32_t)(int8_t)(aw - t3);
	negative = t4 >> 7;
	zero = t4 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x01BA4);
		t5 = unk_E09B1;
		t6 = aw - t5;
		overflow = (uint32_t)(int8_t)aw - (int8_t)t5 != (uint32_t)(int8_t)(aw - t5);
		negative = t6 >> 7;
		zero = t6 == 0u;
		if ((zero | (negative != overflow)) == 0u)
		{
			v33_block(0x01BAB);
			t7 = unk_E09B2;
			t8 = aw - t7;
			overflow = (uint32_t)(int8_t)aw - (int8_t)t7 != (uint32_t)(int8_t)(aw - t7);
			negative = t8 >> 7;
			zero = t8 == 0u;
			if ((zero | (negative != overflow)) == 0u)
			{
				v33_block(0x01BB2);
				t9 = unk_E09B3;
				t10 = aw - t9;
				overflow = (uint32_t)(int8_t)aw - (int8_t)t9 != (uint32_t)(int8_t)(aw - t9);
				negative = t10 >> 7;
				zero = t10 == 0u;
				if ((zero | (negative != overflow)) == 0u)
				{
					v33_block(0x01BB9);
					v33_block(0x01BBE);
					carry = 0u;
					return carry;
				}
			}
		}
	}
	v33_block(0x01BBC);
	carry = 1u;
	return carry;
}

void sub_01BC0(uint16_t *p_bw, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint32_t zero = 0;
	uint16_t cw = 0;

	v33_block(0x01BC0);
	zero = (unk_E07B0 & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01BFF);
		zero = unk_E1CE9 == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x01BFD);
			carry = 1u;
			*p_bw = bw;
			*p_carry = carry;
			return;
		}
		v33_block(0x01C07);
		v33_block(0x01BFB);
		carry = 0u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x01BC9);
	zero = unk_E09B0 == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01BFD);
		carry = 1u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x01BD1);
	zero = unk_E09B1 == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01BFD);
		carry = 1u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x01BD9);
	zero = unk_E09B2 == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01BFD);
		carry = 1u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x01BE1);
	zero = unk_E09B3 == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01BFD);
		carry = 1u;
		*p_bw = bw;
		*p_carry = carry;
		return;
	}
	v33_block(0x01BE9);
	bw = 0x998u;
	cw = 4u;
	do
	{
		v33_block(0x01BEF);
		zero = v33_read8((0xE0000u + (uint16_t)(bw + 2u)) & 0xFFFFFu) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x01BFD);
			carry = 1u;
			*p_bw = bw;
			*p_carry = carry;
			return;
		}
		v33_block(0x01BF6);
		bw += 6u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x01BFB);
	carry = 0u;
	*p_bw = bw;
	*p_carry = carry;
}

uint32_t sub_01C09(void)
{
	uint32_t carry = 0;
	uint16_t aw = 0;

	v33_block(0x01C09);
	aw = unk_E0978;
	unk_E0978 = 0u;
	if ((aw & aw) == 0u)
	{
		v33_block(0x01C16);
		carry = 0u;
		return carry;
	}
	v33_block(0x01C14);
	carry = 1u;
	return carry;
}

void sub_01C18(uint16_t bp)
{
	uint32_t carry = 0;
	uint8_t aw = 0;
	uint16_t iy = 0;

	v33_block(0x01C18);
	aw = (uint8_t)(v33_read8((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu) + 1u);
	carry = aw < v33_read8((0xE0000u + (uint16_t)(bp + 1u)) & 0xFFFFFu);
	if (carry)
	{
		v33_block(0x01C36);
		v33_write8((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu, aw);
		return;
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
}

void sub_01C3A(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0;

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
}

void sub_01C59(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint8_t dw = 0;
	uint16_t aw = 0;
	uint8_t t1 = 0, t2 = 0;

	v33_block(0x01C59);
	carry = (uint8_t)bw < 4u;
	if (carry == 0u)
	{
		v33_block(0x01C5E);
		error_screen();
	}
	v33_block(0x01C5F);
	dw = 1u;
	if ((unk_E07B0 & 4u) != 0u)
	{
		v33_block(0x01C6A);
		dw = 2u;
	}
	v33_block(0x01C6C);
	zero = (unk_E07B0 & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01CA9);
		zero = (unk_E1CE9 & shl32(1u, (int)(bw & 7u))) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x01CA4);
			aw = unk_E07AC;
			*p_aw = (*p_aw & 0xFF00u) | aw;
			*p_bw = (*p_bw & 0xFFu) | bw;
			*p_bp = bp;
			return;
		}
		v33_block(0x01CB3);
		aw = 0xFFu;
		*p_aw = (*p_aw & 0xFF00u) | aw;
		return;
	}
	v33_block(0x01C75);
	t1 = dw - 2u;
	overflow = (uint32_t)(int8_t)dw - (int8_t)2u != (uint32_t)(int8_t)(dw - 2u);
	negative = t1 >> 7;
	zero = t1 == 0u;
	if ((zero | (negative != overflow)) == 0u)
	{
		v33_block(0x01C7A);
		error_screen();
	}
	v33_block(0x01C7B);
	overflow = dw == 0x80u;
	negative = (uint8_t)(dw - 1u) >> 7;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x01C80);
		error_screen();
	}
	v33_block(0x01C81);
	sub_01C3A(&aw, &bw, &bp);
	v33_block(0x01C86);
	overflow = (uint32_t)(int8_t)aw - (int8_t)dw != (uint32_t)(int8_t)(aw - dw);
	negative = (uint8_t)(aw - dw) >> 7;
	if (((negative != overflow) ^ 1u) == 0u)
	{
		v33_block(0x01C8A);
		aw = 0xFFu;
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_bw = (*p_bw & 0xFFu) | bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x01C8D);
	zero = (unk_E1CE9 & shl32(1u, (int)(bw & 7u))) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01C97);
		aw = 0u;
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_bw = (*p_bw & 0xFFu) | bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x01C9A);
	v33_write8((0xE0000u + bp) & 0xFFFFFu, v33_read8((0xE0000u + bp) & 0xFFFFFu) - dw);
	t2 = v33_read8((0xE0000u + bp) & 0xFFFFFu);
	overflow = (uint32_t)(int8_t)t2 - (int8_t)0u != (uint32_t)(int8_t)t2;
	negative = t2 >> 7;
	if ((negative != overflow) ^ 1u)
	{
		v33_block(0x01CA4);
		aw = unk_E07AC;
		*p_aw = (*p_aw & 0xFF00u) | aw;
		*p_bw = (*p_bw & 0xFFu) | bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x01CA3);
	error_screen();
	v33_block(0x01CA4);
	aw = unk_E07AC;
	*p_aw = (*p_aw & 0xFF00u) | aw;
	*p_bw = (*p_bw & 0xFFu) | bw;
	*p_bp = bp;
}

void sub_01D23(uint16_t dw, uint16_t bw, uint16_t ds1, uint32_t direction)
{
	uint16_t ix = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x01D23);
	saved_ds0 = ds0;
	ds0 = 0u;
	ix = 0x1CFCu;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x01D30);
	ds0 = saved_ds0;
}

uint16_t sub_01D32(uint16_t aw, uint16_t dw, uint16_t bw, uint16_t ds1, uint32_t direction)
{
	uint32_t zero = 0;
	uint16_t aw_2 = 0, ix = 0;
	uint16_t stack = 0, saved_aw = 0;

	v33_block(0x01D32);
	stack = aw;
	aw = aw >> 8;
	saved_aw = aw;
	bw = sub_011E0(aw, dw, bw, ds1);
	v33_block(0x01D3D);
	ix = 0x1CC0u;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x01D45);
	ix = 0x1CD4u;
	zero = (uint16_t)(saved_aw - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x01D4E);
		ix = 0x1CD2u;
	}
	v33_block(0x01D51);
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x01D56);
	aw_2 = stack & 0xFFu;
	stack = aw_2;
	bw = sub_011E0(aw_2, dw, bw, ds1);
	v33_block(0x01D5F);
	ix = 0x1CC6u;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x01D67);
	ix = 0x1CD4u;
	zero = (uint16_t)(stack - 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x01D70);
		ix = 0x1CD2u;
	}
	v33_block(0x01D73);
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x01D78);
	return dw;
}

void sub_01D79(uint16_t dw, uint16_t bw, uint16_t ds1, uint32_t direction)
{
	uint32_t zero = 0;
	uint8_t aw = 0, bw_2 = 0;
	uint16_t aw_2 = 0, bw_3 = 0, ix = 0;
	uint16_t saved_ds0 = 0, stack = 0, saved_bw = 0;

	v33_block(0x01D79);
	saved_ds0 = ds0;
	ds0 = 0u;
	aw = (uint8_t)unk_E07B0;
	zero = (aw & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01DE3);
		v33_block(0x01DF1);
		ds0 = saved_ds0;
		return;
	}
	v33_block(0x01D87);
	zero = (aw & 4u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01DE6);
		ix = 0x1CD6u;
		sub_011B1(ix, ds1, direction, &dw, &bw);
		v33_block(0x01DEE);
		v33_block(0x01DF1);
		ds0 = saved_ds0;
		return;
	}
	v33_block(0x01D8C);
	zero = (unk_E079A & 0x400u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01D9E);
		stack = bw;
		bw_2 = 0u;
		aw_2 = sub_01B4D(bw_2);
		v33_block(0x01DA6);
		bw_3 = stack;
		sub_01D32(aw_2, dw, bw_3, ds1, direction);
		v33_block(0x01DAA);
		v33_block(0x01DF1);
		ds0 = saved_ds0;
		return;
	}
	v33_block(0x01D95);
	zero = (unk_E079A & 0x800u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x01D9E);
		stack = bw;
		bw_2 = 0u;
		aw_2 = sub_01B4D(bw_2);
		v33_block(0x01DA6);
		bw_3 = stack;
		sub_01D32(aw_2, dw, bw_3, ds1, direction);
		v33_block(0x01DAA);
		v33_block(0x01DF1);
		ds0 = saved_ds0;
		return;
	}
	v33_block(0x01DAD);
	stack = bw;
	ix = 0x1CCCu;
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x01DB6);
	saved_bw = bw;
	bw_2 = 0u;
	aw_2 = sub_01B4D(bw_2);
	v33_block(0x01DBE);
	bw_3 = saved_bw;
	dw = sub_01D32(aw_2, dw, bw_3, ds1, direction);
	v33_block(0x01DC2);
	bw_3 = (stack + 0x100u) & 0x3FFFu;
	ix = 0x1CCFu;
	sub_011B1(ix, ds1, direction, &dw, &bw_3);
	v33_block(0x01DD3);
	stack = bw_3;
	bw_2 = 1u;
	aw_2 = sub_01B4D(bw_2);
	v33_block(0x01DDC);
	bw_3 = stack;
	sub_01D32(aw_2, dw, bw_3, ds1, direction);
	v33_block(0x01DE0);
	v33_block(0x01DF1);
	ds0 = saved_ds0;
}

void sub_01DF3(uint8_t aw, uint16_t ds1, uint32_t direction, uint16_t *p_dw, uint16_t *p_bw)
{
	uint16_t dw = (uint16_t)*p_dw;
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t zero = 0;
	uint8_t aw_2 = 0;
	uint16_t ix = 0;
	uint16_t saved_ds0 = 0, saved_aw = 0;

	v33_block(0x01DF3);
	zero = (unk_E07B0 & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01E1D);
		*p_dw = dw;
		*p_bw = bw;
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
	sub_011B1(ix, ds1, direction, &dw, &bw);
	v33_block(0x01E16);
	aw_2 = (uint8_t)saved_aw;
	bw = sub_011E0(aw_2, dw, bw, ds1);
	v33_block(0x01E1C);
	ds0 = saved_ds0;
	v33_block(0x01E1D);
	*p_dw = dw;
	*p_bw = bw;
}

uint16_t sub_01E1E(void)
{
	uint32_t carry = 0, zero = 0;
	uint16_t ix = 0;

	v33_block(0x01E1E);
	zero = (unk_E07B0 & 2u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01E54);
		ix = 3u;
		return ix;
	}
	v33_block(0x01E27);
	carry = sub_01B74();
	v33_block(0x01E2C);
	if (carry == 0u)
	{
		v33_block(0x01E2E);
		ix = 0u;
		return ix;
	}
	v33_block(0x01E31);
	zero = (unk_E079A & 0x20u) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x01E50);
		ix = 2u;
		return ix;
	}
	v33_block(0x01E3A);
	if ((unk_E079A & 0x200u) != 0u)
	{
		v33_block(0x01E43);
		zero = (unk_E079A & 0x400u) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x01E50);
			ix = 2u;
			return ix;
		}
	}
	v33_block(0x01E4C);
	ix = 1u;
	return ix;
}

void sub_01E58(uint32_t direction)
{
	uint32_t zero = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, iy = 0;
	uint16_t saved_ds0 = 0;
	uint16_t t1 = 0;

	v33_block(0x01E58);
	saved_ds0 = ds0;
	ds0 = 0xF900u;
	ds1 = 0xF880u;
	v33_write16(0xF9002u, 2u);
	bw = 8u;
	do
	{
		v33_block(0x01E6C);
		v33_write16(((ds0 << 4) + 0x800u) & 0xFFFFFu, ((bw - 1u) * 0x100u) | 0x1000u);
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
		t1 = bw - 1u;
		zero = t1 == 0u;
		bw = t1;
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
		bp += 4u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x01F12);
	AS16(unk_E0DBC) = 0u;
}

void sub_01F1A(uint32_t direction)
{
	uint16_t aw = 0, bp = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x01F1A);
	unk_E0DB6++;
	saved_ds0 = ds0;
	ds0 = 0x6000u;
	bp = 0x9B6u;
	aw = unk_E07A8 & ~6u;
	unk_E07A8 = aw;
	v33_write16(0xF9800u, aw);
	bp = sub_01F68(bp, direction);
	v33_block(0x01F43);
	aw = (unk_E07A8 & ~6u) | 2u;
	unk_E07A8 = aw;
	v33_write16(0xF9800u, aw);
	sub_01F68(bp, direction);
	v33_block(0x01F5D);
	unk_E0DBD = unk_E0DBC;
	ds0 = saved_ds0;
}

uint16_t sub_01F68(uint16_t bp, uint32_t direction)
{
	uint32_t zero = 0;
	uint16_t cw = 0, ds1 = 0, ix = 0;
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
					sub_0202E(bp, ix, ds1, direction);
				}
				else
				{
					v33_block(0x01FC9);
					if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 1u) != 0u)
					{
						v33_block(0x01FCF);
						ix = v33_read16((0xE0000u + bp) & 0xFFFFFu);
						v33_cycles(bp & 1u ? 7u : 5u);
						sub_0202E(bp, ix, ds1, direction);
					}
				}
				v33_block(0x01FD5);
				if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 2u) != 0u)
				{
					v33_block(0x01FDB);
					ix = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
					v33_cycles((bp + 2u) & 1u ? 7u : 5u);
					sub_02041(bp, ix, ds1, direction);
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
					sub_01FEF(bp, ix, ds1, direction);
				}
				v33_block(0x01FB2);
				if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 2u) != 0u)
				{
					v33_block(0x01FB8);
					ix = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
					v33_cycles((bp + 2u) & 1u ? 7u : 5u);
					sub_01FFB(bp, ix, ds1, direction);
				}
				v33_block(0x01FBE);
			}
			v33_block(0x01FE1);
			bp += 8u;
			ds1 += 2u;
			cw = saved_cw - 1u;
			v33_cycles(cw != 0u ? 6u : 3u);
		} while (cw != 0u);
		v33_block(0x01FEE);
		return bp;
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
			sub_01FEF(bp, ix, ds1, direction);
		}
		v33_block(0x01F85);
		if ((v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & 2u) != 0u)
		{
			v33_block(0x01F8B);
			ix = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
			v33_cycles((bp + 2u) & 1u ? 7u : 5u);
			sub_01FFB(bp, ix, ds1, direction);
		}
		v33_block(0x01F91);
		bp += 8u;
		ds1 += 2u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x01F9E);
	return bp;
}

void sub_01FEF(uint16_t bp, uint16_t ix, uint16_t ds1, uint32_t direction)
{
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
}

void sub_01FFB(uint16_t bp, uint16_t ix, uint16_t ds1, uint32_t direction)
{
	uint32_t zero = 0;
	uint16_t aw = 0;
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
			return;
		}
	}
	sub_0200A(aw, bp, ix, ds1, direction);
}

void sub_0200A(uint16_t aw, uint16_t bp, uint16_t ix, uint16_t ds1, uint32_t direction)
{
	uint32_t carry = 0;
	uint16_t aw_2 = 0, cw = 0, iy = 0;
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
		sub_02077(aw_2, ds1, direction, &iy, &carry);
		v33_block(0x02017);
		aw = (saved_aw & 0xFFu) | (((saved_aw >> 8) & (0u - carry)) << 8);
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0201F);
	if ((aw & aw) == 0u)
	{
		sub_0202D();
		return;
	}
	v33_block(0x02023);
	aw_2 = v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
	v33_cycles((bp + 2u) & 1u ? 7u : 5u);
	v33_write16((0xE0000u + bp) & 0xFFFFFu, aw_2);
	v33_cycles(bp & 1u ? 5u : 3u);
	v33_write8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & ~2u);
	sub_0202D();
}

void sub_0202D(void)
{
	v33_block(0x0202D);
}

void sub_0202E(uint16_t bp, uint16_t ix, uint16_t ds1, uint32_t direction)
{
	uint16_t aw = 0, cw = 0, iy = 0;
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
		aw = sub_020CB(aw);
		v33_block(0x02038);
		v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
		iy += direction ? 0xFFFEu : 2u;
		v33_cycles(iy & 1u ? 5u : 3u);
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0203C);
	v33_write8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & ~1u);
}

void sub_02041(uint16_t bp, uint16_t ix, uint16_t ds1, uint32_t direction)
{
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, cw = 0, iy = 0;
	uint16_t saved_cw = 0, saved_aw = 0;
	uint16_t t1 = 0;

	v33_block(0x02041);
	aw = v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
	v33_cycles((bp + 4u) & 1u ? 7u : 5u);
	zero = (uint16_t)(aw + 1u) == 0u;
	if (zero)
	{
		sub_0200A(aw, bp, ix, ds1, direction);
		return;
	}
	v33_block(0x02049);
	t1 = aw & unk_E0DB6;
	zero = t1 == 0u;
	aw = t1;
	if (zero ^ 1u)
	{
		v33_block(0x02076);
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
		aw = sub_020CB(aw);
		v33_block(0x0205D);
		sub_02077(aw, ds1, direction, &iy, &carry);
		v33_block(0x02060);
		aw = (saved_aw & 0xFFu) | (((saved_aw >> 8) & (0u - carry)) << 8);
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
}

void sub_02077(uint16_t aw, uint16_t ds1, uint32_t direction, uint16_t *p_iy, uint32_t *p_carry)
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
		aw_2 = (bw & 0x3E0u) | cw;
		zero = (uint16_t)(aw_2 - v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu)) == 0u;
		v33_cycles(iy & 1u ? 8u : 6u);
		if (zero)
		{
			v33_block(0x020C6);
			iy += 2u;
			carry = 1u;
			*p_iy = iy;
			*p_carry = carry;
			return;
		}
		v33_block(0x020C3);
		v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw_2);
		iy += direction ? 0xFFFEu : 2u;
		v33_cycles(iy & 1u ? 5u : 3u);
		carry = 0u;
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
	aw_2 = (bw & 0x3E0u) | cw;
	zero = (uint16_t)(aw_2 - v33_read16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu)) == 0u;
	v33_cycles(iy & 1u ? 8u : 6u);
	if (zero)
	{
		v33_block(0x020C6);
		iy += 2u;
		carry = 1u;
		*p_iy = iy;
		*p_carry = carry;
		return;
	}
	v33_block(0x020C3);
	v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw_2);
	iy += direction ? 0xFFFEu : 2u;
	v33_cycles(iy & 1u ? 5u : 3u);
	carry = 0u;
	*p_iy = iy;
	*p_carry = carry;
}

uint16_t sub_020CB(uint16_t aw)
{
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
	t5 = v33_read8((0xE0000u + (uint16_t)(bw + 1u)) & 0xFFFFFu);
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
	aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((uint32_t)(aw >> 8) << 2) << 8) | (dw >> 3);
	return aw;
}

void sub_02111(uint16_t dw, uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;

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
	aw = aw & ~2u;
	v33_write8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu, (uint8_t)aw);
	*p_aw = aw;
	*p_bp = bp;
}

void sub_02158(uint16_t aw, uint8_t cw, uint16_t dw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0;
	uint16_t bw = 0;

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
	v33_write16((0xE0000u + (uint16_t)(bp + 0x9BAu)) & 0xFFFFFu, v33_shl16(1u, (uint8_t)cw, carry) - 1u);
	v33_cycles((bp + 0x9BAu) & 1u ? 5u : 3u);
	v33_write8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu, v33_read8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu) | 2u);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_02181(uint16_t aw, uint8_t dw)
{
	v33_block(0x02181);
	AS16(unk_E0DBC) = 1u;
	AS16(unk_E0DB8) = aw;
	unk_E0DBA = dw;
}

uint16_t sub_02192(void)
{
	uint16_t bp = 0, cw = 0;

	v33_block(0x02192);
	unk_E0DBC = 0u;
	cw = 0x80u;
	bp = 0x9B6u;
	do
	{
		v33_block(0x0219E);
		v33_write8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu, (v33_read8((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu) & ~4u) | 1u);
		bp += 8u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x021AD);
	return bp;
}

void sub_021AE(uint16_t bp)
{
	uint32_t carry = 0;

	v33_block(0x021AE);
	carry = bp < 0x80u;
	if (carry == 0u)
	{
		v33_block(0x021B4);
		error_screen();
	}
	v33_block(0x021B5);
	bp = (bp & 0x7Fu) << 3;
	v33_write8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu, v33_read8((0xE0000u + (uint16_t)(bp + 0x9BCu)) & 0xFFFFFu) | 4u);
}

void sub_021C2(uint8_t cw, uint16_t ds1, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t zero = 0;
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
			sub_02158(aw, cw, dw, &ignored16, &bp);
			v33_block(0x021DA);
			bw = saved_bw;
			bp = saved_bp;
		}
		v33_block(0x021DC);
		bw += 2u;
		bp++;
		t1 = ix - 1u;
		zero = t1 == 0u;
		ix = t1;
	} while (zero ^ 1u);
	v33_block(0x021E3);
	*p_bw = bw;
	*p_bp = bp;
}

void sub_021E4(uint16_t bw, uint16_t ds1)
{
	uint32_t zero = 0;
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
			sub_02111(dw, &aw, &bp);
			v33_block(0x021FB);
			bp = saved_bp;
		}
		v33_block(0x021FC);
		bw += 2u;
		bp++;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x02202);
}

void sub_02203(uint16_t dw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t zero = 0;
	uint16_t bp = 0, bw = 0, cw = 0;
	uint16_t saved_bp = 0;
	uint16_t t1 = 0;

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
				bp = (bp >> 2) + 0x40u;
				*p_aw = aw;
				*p_bw = bw;
				*p_bp = bp;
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
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero)
	{
		v33_block(0x0225E);
		*p_bw = bw;
		*p_bp = bp;
		return;
	}
	v33_block(0x02241);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xDC0u)) & 0xFFFFFu, aw);
	v33_cycles((bp + 0xDC0u) & 1u ? 5u : 3u);
	saved_bp = bp;
	bp = (bp >> 2) + 0x40u;
	sub_02111(dw, &aw, &bp);
	v33_block(0x02251);
	bp = saved_bp;
	v33_block(0x02252);
	v33_write16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu, v33_read16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu) + 1u);
	bp = (bp >> 2) + 0x40u;
	*p_aw = aw;
	*p_bw = bw;
	*p_bp = bp;
}

uint16_t sub_02260(uint16_t aw, uint16_t dw)
{
	uint16_t bp = 0, cw = 0;
	uint16_t saved_bp = 0;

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
			sub_02111(dw, &aw, &bp);
			v33_block(0x0228F);
			bp = saved_bp;
			return bp;
		}
		v33_block(0x0226D);
		bp = (bp + 4u) & 0xFCu;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x02276);
	v33_block(0x02292);
	bp = 0xFFFFu;
	return bp;
}

void sub_02297(uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0, negative = 0, overflow = 0;
	uint16_t t1 = 0;

	v33_block(0x02297);
	zero = (uint16_t)(bp + 1u) == 0u;
	if (zero == 0u)
	{
		v33_block(0x0229C);
		bp -= 0x40u;
		carry = bp < 0x40u;
		if (carry ^ 1u)
		{
			v33_block(0x022CC);
			*p_aw = aw;
			*p_bp = bp;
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
		zero = (aw & aw) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x022BE);
			v33_write16((0xE0000u + (uint16_t)(bp + 0xDC0u)) & 0xFFFFFu, 0xFFFFu);
			t1 = v33_read16((0xE0000u + (uint16_t)(bp + 0xDBEu)) & 0xFFFFFu);
			overflow = (uint32_t)(int16_t)t1 - (int16_t)0u != (uint32_t)(int16_t)t1;
			negative = t1 >> 15;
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
}

void sub_022CD(uint16_t ds1)
{
	v33_block(0x022CD);
	v33_write16((((uint32_t)ds1 << 4) + 0x10u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x12u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x14u) & 0xFFFFFu, 0xFFFFu);
	v33_write16((((uint32_t)ds1 << 4) + 0x16u) & 0xFFFFFu, 0xFFFFu);
}

void sub_022EA(uint16_t dw, uint16_t ix, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint32_t carry = 0;
	uint16_t bp = 0, bw = 0;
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
	sub_02203(dw, &aw, &bw, &bp);
	v33_block(0x022FC);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0x10u)) & 0xFFFFFu, bp);
	v33_cycles((ix + 0x10u) & 1u ? 5u : 3u);
	*p_aw = aw;
	*p_bw = bw;
	*p_bp = bp;
}

uint16_t sub_02300(uint16_t aw, uint16_t dw, uint16_t ix)
{
	uint32_t carry = 0;
	uint16_t bp = 0;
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
	bp = sub_02260(aw, dw);
	v33_block(0x02312);
	v33_write16(((ds0 << 4) + (uint16_t)(ix + 0x10u)) & 0xFFFFFu, bp);
	v33_cycles((ix + 0x10u) & 1u ? 5u : 3u);
	return bp;
}

void sub_0232A(uint16_t *p_aw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bp = 0;

	v33_block(0x0232A);
	bp = v33_read16(((ds0 << 4) + 0x10u) & 0xFFFFFu);
	sub_02297(&aw, &bp);
	v33_block(0x02331);
	v33_write16(((ds0 << 4) + 0x10u) & 0xFFFFFu, 0xFFFFu);
	bp = v33_read16(((ds0 << 4) + 0x12u) & 0xFFFFFu);
	sub_02297(&aw, &bp);
	v33_block(0x0233E);
	v33_write16(((ds0 << 4) + 0x12u) & 0xFFFFFu, 0xFFFFu);
	bp = v33_read16(((ds0 << 4) + 0x14u) & 0xFFFFFu);
	sub_02297(&aw, &bp);
	v33_block(0x0234B);
	v33_write16(((ds0 << 4) + 0x14u) & 0xFFFFFu, 0xFFFFu);
	bp = v33_read16(((ds0 << 4) + 0x16u) & 0xFFFFFu);
	sub_02297(&aw, &bp);
	v33_block(0x02358);
	v33_write16(((ds0 << 4) + 0x16u) & 0xFFFFFu, 0xFFFFu);
	*p_aw = aw;
	*p_bp = bp;
}

void sub_02360(uint32_t direction)
{
	v33_block(0x02360);
	ds0 = 0xF900u;
	v33_write16(0xF9000u, 0xD2u);
	v33_cycles(0u ? 5u : 3u);
	unk_E07A8 = (unk_E07A8 | 0x2000u | 1u) & ~8u;
	sub_0237E(direction);
}

uint16_t sub_0237E(uint32_t direction)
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
	return ds1;
}

void sub_023A3(uint16_t cw, uint16_t dw, uint16_t ix, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp)
{
	uint16_t aw = (uint16_t)*p_aw;
	uint16_t bw = (uint16_t)*p_bw;
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw_2 = 0, bp_2 = 0, ix_2 = 0;

	v33_block(0x023A3);
	zero = (uint16_t)(ix + 1u) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x023A8);
		return;
	}
	v33_block(0x023A9);
	bw = (bw & 0x1FFu) * 2u + 0xEBEu;
	bp_2 = unk_E1AF2;
	carry = bp_2 < 0x1AF2u;
	if (carry ^ 1u)
	{
		v33_block(0x0240E);
		*p_bw = bw;
		*p_bp = bp_2;
		return;
	}
	v33_block(0x023BE);
	unk_E1AF2 += 0xAu;
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 2u)) & 0xFFFFFu, aw);
	v33_cycles((bp_2 + 2u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 4u)) & 0xFFFFFu, cw);
	v33_cycles((bp_2 + 4u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 6u)) & 0xFFFFFu, dw);
	v33_cycles((bp_2 + 6u) & 1u ? 5u : 3u);
	v33_write16((0xE0000u + (uint16_t)(bp_2 + 8u)) & 0xFFFFFu, ix);
	v33_cycles((bp_2 + 8u) & 1u ? 5u : 3u);
	zero = (uint16_t)(bw - unk_E1AF8) == 0u;
	if (zero ^ 1u)
	{
		v33_block(0x023F1);
		ix_2 = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		v33_write16((0xE0000u + bp_2) & 0xFFFFFu, ix_2);
		v33_cycles(bp_2 & 1u ? 5u : 3u);
		v33_write16((0xE0000u + bw) & 0xFFFFFu, bp_2);
		v33_cycles(bw & 1u ? 5u : 3u);
		zero = (uint16_t)(unk_E1AF6 + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02402);
			unk_E1AF6 = bp_2;
			unk_E1AF8 = bw;
		}
		v33_block(0x0240C);
		*p_bw = bw;
		*p_bp = bp_2;
		return;
	}
	v33_block(0x023D7);
	if ((dw & 0x400u) == 0u)
	{
		v33_block(0x023F1);
		ix_2 = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		v33_write16((0xE0000u + bp_2) & 0xFFFFFu, ix_2);
		v33_cycles(bp_2 & 1u ? 5u : 3u);
		v33_write16((0xE0000u + bw) & 0xFFFFFu, bp_2);
		v33_cycles(bw & 1u ? 5u : 3u);
		zero = (uint16_t)(unk_E1AF6 + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02402);
			unk_E1AF6 = bp_2;
			unk_E1AF8 = bw;
		}
		v33_block(0x0240C);
		*p_bw = bw;
		*p_bp = bp_2;
		return;
	}
	v33_block(0x023DD);
	ix_2 = unk_E1AF6;
	zero = (uint16_t)(ix_2 + 1u) == 0u;
	if (zero)
	{
		v33_block(0x023F1);
		ix_2 = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		v33_write16((0xE0000u + bp_2) & 0xFFFFFu, ix_2);
		v33_cycles(bp_2 & 1u ? 5u : 3u);
		v33_write16((0xE0000u + bw) & 0xFFFFFu, bp_2);
		v33_cycles(bw & 1u ? 5u : 3u);
		zero = (uint16_t)(unk_E1AF6 + 1u) == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x02402);
			unk_E1AF6 = bp_2;
			unk_E1AF8 = bw;
		}
		v33_block(0x0240C);
		*p_bw = bw;
		*p_bp = bp_2;
		return;
	}
	v33_block(0x023E7);
	aw_2 = v33_read16((0xE0000u + ix_2) & 0xFFFFFu);
	v33_cycles(ix_2 & 1u ? 7u : 5u);
	v33_write16((0xE0000u + bp_2) & 0xFFFFFu, aw_2);
	v33_cycles(bp_2 & 1u ? 5u : 3u);
	v33_write16((0xE0000u + ix_2) & 0xFFFFFu, bp_2);
	v33_cycles(ix_2 & 1u ? 5u : 3u);
	*p_aw = aw_2;
	*p_bw = bw;
	*p_bp = bp_2;
}

void sub_02418(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint32_t carry = 0, zero = 0;
	uint16_t aw = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_ds0 = 0, saved_cw = 0, saved_bw = 0;
	uint8_t t1 = 0, t2 = 0, t4 = 0;
	uint16_t t3 = 0, t5 = 0, t6 = 0;

	v33_block(0x02418);
	saved_ds0 = ds0;
	ds1 = 0xF800u;
	unk_E1AF4 = 0xD2u;
	v33_write16(0xF8000u, 0u);
	iy = direction ? 0xFFFEu : 2u;
	v33_cycles(iy & 1u ? 5u : 3u);
	v33_write16((0xF8000u + iy) & 0xFFFFFu, 0u);
	iy += direction ? 0xFFFEu : 2u;
	v33_cycles(iy & 1u ? 5u : 3u);
	v33_write16((0xF8000u + iy) & 0xFFFFFu, 0u);
	iy += direction ? 0xFFFEu : 2u;
	v33_cycles(iy & 1u ? 5u : 3u);
	v33_write16((0xF8000u + iy) & 0xFFFFFu, 0u);
	iy += direction ? 0xFFFEu : 2u;
	v33_cycles(iy & 1u ? 5u : 3u);
	bw = 0xEBEu;
	cw = 0x200u;
	for (;;)
	{
		v33_block(0x02434);
		saved_cw = cw;
		saved_bw = bw;
		zero = unk_E1AF4 == 0u;
		if ((zero ^ 1u) == 0u)
		{
			v33_block(0x0243F);
			v33_block(0x024FB);
			bw = saved_bw;
			v33_block(0x024E6);
			aw = unk_E07A8 ^ 9u;
			unk_E07A8 = aw;
			v33_write16(0xF9800u, aw);
			ds0 = saved_ds0;
			*p_bw = bw;
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x02442);
		bp = v33_read16((0xE0000u + bw) & 0xFFFFFu);
		v33_cycles(bw & 1u ? 7u : 5u);
		for (;;)
		{
			v33_block(0x02445);
			zero = (uint16_t)(bp + 1u) == 0u;
			if ((zero ^ 1u) == 0u)
				break;
			v33_block(0x0244D);
			ix = v33_read16((0xE0000u + (uint16_t)(bp + 8u)) & 0xFFFFFu);
			v33_cycles((bp + 8u) & 1u ? 7u : 5u);
			aw = 0x8000u;
			dw = 2u;
			if ((ix & 1u) != 0u)
			{
				v33_block(0x0245C);
				aw = 0x9000u;
				dw = 1u;
			}
			v33_block(0x02462);
			ds0 = aw;
			cw = v33_read8(((ds0 << 4) + ix) & 0xFFFFFu);
			ix += dw;
			do
			{
				v33_block(0x02468);
				aw = v33_read16(((ds0 << 4) + ix) & 0xFFFFFu);
				v33_cycles(ix & 1u ? 7u : 5u);
				dw = v33_read16((0xE0000u + (uint16_t)(bp + 6u)) & 0xFFFFFu);
				v33_cycles((bp + 6u) & 1u ? 7u : 5u);
				bw = ((uint32_t)(aw >> 8) << 8) | (aw >> 8);
				bw = bw & ~0xF9u;
				t1 = aw >> 8;
				carry = (uint8_t)(((uint32_t)t1 << 7) | (t1 >> 1)) >> 7;
				aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)(0u - carry) << 8);
				t2 = bw >> 8;
				bw = (bw & 0xFFu) | ((uint32_t)(uint8_t)(((uint32_t)t2 << 2) | (t2 >> 6)) << 8);
				bw = (bw & 0xFFu) | (((bw >> 8) & 3u) << 8);
				cw |= (uint32_t)(dw >> 8) << 8;
				dw = (dw & 0xFFu) | ((uint32_t)((dw >> 8) ^ (bw >> 8)) << 8);
				if (((cw >> 8) & 2u) != 0u)
				{
					v33_block(0x02487);
					bw &= 0xFFu;
					aw = 0u - aw - v33_read16((uint16_t)(bw + 0x2410u));
					v33_cycles((bw + 0x2410u) & 1u ? 8u : 6u);
				}
				v33_block(0x02490);
				aw += v33_read16((0xE0000u + (uint16_t)(bp + 4u)) & 0xFFFFFu);
				v33_cycles((bp + 4u) & 1u ? 8u : 6u);
				carry = aw < 0x180u;
				if ((carry ^ 1u) == 0u)
				{
					v33_block(0x02498);
					aw = (aw & 0xFFu) | ((uint32_t)(uint8_t)((aw >> 8) | bw) << 8);
					bw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 4u)) & 0xFFFFFu);
					v33_cycles((ix + 4u) & 1u ? 7u : 5u);
					if (((cw >> 8) & 1u) != 0u)
					{
						v33_block(0x024A2);
						bw = 0u - bw - 0x10u;
					}
					v33_block(0x024A7);
					bw += v33_read16((0xE0000u + (uint16_t)(bp + 2u)) & 0xFFFFFu);
					v33_cycles((bp + 2u) & 1u ? 8u : 6u);
					carry = bw < 0x200u;
					if ((carry ^ 1u) == 0u)
					{
						v33_block(0x024B0);
						v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
						iy += direction ? 0xFFFEu : 2u;
						v33_cycles(iy & 1u ? 5u : 3u);
						aw = v33_read16(((ds0 << 4) + (uint16_t)(ix + 2u)) & 0xFFFFFu);
						v33_cycles((ix + 2u) & 1u ? 7u : 5u);
						v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
						iy += direction ? 0xFFFEu : 2u;
						v33_cycles(iy & 1u ? 5u : 3u);
						v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, dw);
						iy += direction ? 0xFFFEu : 2u;
						v33_cycles(iy & 1u ? 5u : 3u);
						v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, bw);
						iy += direction ? 0xFFFEu : 2u;
						v33_cycles(iy & 1u ? 5u : 3u);
						t3 = unk_E1AF4;
						unk_E1AF4 = t3 - 1u;
						if (t3 == 1u)
						{
							v33_block(0x024FB);
							bw = saved_bw;
							v33_block(0x024E6);
							aw = unk_E07A8 ^ 9u;
							unk_E07A8 = aw;
							v33_write16(0xF9800u, aw);
							ds0 = saved_ds0;
							*p_bw = bw;
							*p_bp = bp;
							*p_ds1 = ds1;
							return;
						}
					}
				}
				v33_block(0x024C2);
				ix += 6u;
				t4 = cw - 1u;
				zero = t4 == 0u;
				cw = t4;
			} while (zero ^ 1u);
			v33_block(0x024C9);
			t5 = bp;
			bp = v33_read16((0xE0000u + t5) & 0xFFFFFu);
			v33_cycles(t5 & 1u ? 7u : 5u);
		}
		v33_block(0x0244A);
		v33_block(0x024CF);
		bw = saved_bw + 2u;
		t6 = saved_cw;
		cw = t6 - 1u;
		if (t6 == 1u)
			break;
		v33_block(0x024D7);
	}
	v33_block(0x024DA);
	aw = 0u;
	cw = (uint32_t)unk_E1AF4 << 2;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x024E4);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x024E6);
	aw = unk_E07A8 ^ 9u;
	unk_E07A8 = aw;
	v33_write16(0xF9800u, aw);
	ds0 = saved_ds0;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

uint16_t sub_0261E(uint32_t direction)
{
	uint32_t carry = 0;
	uint16_t aw = 0, bp = 0, bw = 0, cw = 0, ds1 = 0, dw = 0, ix = 0, iy = 0;
	uint16_t saved_aw = 0, stack = 0, saved_cw = 0, saved_dw = 0, saved_bp = 0;
	uint16_t t1 = 0;

	v33_block(0x0261E);
	aw = 0xE4A8u;
	bp = 0x1B00u;
	unk_E1AFC = 0x1B00u;
	cw = 0xF0u;
	do
	{
		v33_block(0x0262F);
		v33_write16((0xE0000u + bp) & 0xFFFFFu, aw);
		v33_cycles(bp & 1u ? 5u : 3u);
		ds1 = aw;
		saved_aw = aw;
		saved_cw = cw;
		saved_bp = bp;
		iy = 0u;
		cw = 0x60u;
		aw = 0u;
		if (cw != 0u)
		{
			do
			{
				v33_repeat(0x02642);
				v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
				iy += direction ? 0xFFFEu : 2u;
				cw--;
				v33_cycles(iy & 1u ? 5u : 3u);
			} while (cw != 0u);
		}
		v33_block(0x02644);
		v33_write16((uint32_t)ds1 << 4, 0x2953u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_022CD(ds1);
		v33_block(0x02657);
		sub_65386(ds1);
		v33_block(0x0265C);
		aw = saved_aw + 0xCu;
		bp = saved_bp + 2u;
		cw = saved_cw - 1u;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	v33_block(0x0266B);
	unk_E1AFE = 0xF0u;
	aw = rom_02500;
	v33_cycles(0u ? 7u : 5u);
	aw = (aw >> 4) - 0x2000u;
	ds0 = aw;
	ds1 = aw;
	stack = rom_02500_ADDRESS;
	iy = 0u;
	cw = 0x60u;
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x02690);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x02692);
	v33_write16((uint32_t)ds1 << 4, 0x2953u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_022CD(ds1);
	v33_block(0x026A5);
	sub_65386(ds1);
	v33_block(0x026AA);
	bw = stack;
	aw = v33_read16((uint16_t)(bw + 2u));
	ds1 = v33_read16((uint16_t)(bw + 4u));
	v33_cycles((bw + 2u) & 1u ? 0xEu : 0xAu);
	v33_write16(ds0 << 4, aw);
	v33_write16(((ds0 << 4) + 2u) & 0xFFFFFu, ds1);
	v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, ds0);
	v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, ds0);
	v33_write16(((ds0 << 4) + 4u) & 0xFFFFFu, ds0);
	cw = 8u;
	ix = 0u;
	do
	{
		v33_block(0x026CD);
		v33_write8(((ds0 << 4) + (uint16_t)(ix + 0x90u)) & 0xFFFFFu, v33_read8((uint16_t)(bw + ix + 6u)));
		ix += 2u;
		cw--;
		v33_cycles(cw != 0u ? 6u : 3u);
	} while (cw != 0u);
	for (;;)
	{
		v33_block(0x026DA);
		bw += 0x16u;
		carry = bw < 0x261Eu;
		if (carry ^ 1u)
			break;
		v33_block(0x026E3);
		ds1 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
		aw = v33_read16(bw);
		v33_cycles(bw & 1u ? 7u : 5u);
		aw = (aw >> 4) - 0x2000u;
		v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, aw);
		v33_write16((((uint32_t)ds1 << 4) + 4u) & 0xFFFFFu, aw);
		dw = ds1;
		ds1 = aw;
		stack = bw;
		saved_dw = dw;
		iy = 0u;
		cw = 0x60u;
		aw = 0u;
		if (cw != 0u)
		{
			do
			{
				v33_repeat(0x02709);
				v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
				iy += direction ? 0xFFFEu : 2u;
				cw--;
				v33_cycles(iy & 1u ? 5u : 3u);
			} while (cw != 0u);
		}
		v33_block(0x0270B);
		v33_write16((uint32_t)ds1 << 4, 0x2953u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_022CD(ds1);
		v33_block(0x0271E);
		sub_65386(ds1);
		v33_block(0x02723);
		bw = stack;
		v33_write16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu, ds1);
		v33_write16((((uint32_t)ds1 << 4) + 4u) & 0xFFFFFu, ds0);
		v33_write16((((uint32_t)ds1 << 4) + 6u) & 0xFFFFFu, saved_dw);
		aw = v33_read16((uint16_t)(bw + 2u));
		v33_cycles((bw + 2u) & 1u ? 7u : 5u);
		v33_write16((uint32_t)ds1 << 4, aw);
		aw = v33_read16((uint16_t)(bw + 4u));
		v33_cycles((bw + 4u) & 1u ? 7u : 5u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, aw);
		ds0 = ds1;
		cw = 8u;
		ix = 0u;
		do
		{
			v33_block(0x02752);
			t1 = bw + ix + 6u;
			aw = v33_read16(t1);
			v33_cycles(t1 & 1u ? 7u : 5u);
			v33_write16(((ds0 << 4) + (uint16_t)(ix + 0x90u)) & 0xFFFFFu, aw);
			v33_cycles((ix + 0x90u) & 1u ? 5u : 3u);
			ix += 2u;
			cw--;
			v33_cycles(cw != 0u ? 6u : 3u);
		} while (cw != 0u);
		v33_block(0x0275F);
	}
	v33_block(0x02762);
	return ds1;
}

void sub_02763(uint16_t cw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint16_t bw = (uint16_t)*p_bw;
	uint32_t carry = *p_carry;
	uint16_t aw = 0, bp = 0, ds1 = 0;
	uint16_t saved_ds0 = 0;

	v33_block(0x02763);
	saved_ds0 = ds0;
	bw = (bw >> 4) - 0x2000u;
	ds0 = bw;
	sub_02774(cw, &aw, &bp, &ds1, &carry);
	v33_block(0x02772);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_bw = bw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_02774(uint16_t cw, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t aw = 0, bp = 0, ds1 = 0, ix = 0, iy = 0;

	v33_block(0x02774);
	carry = cw < unk_E1AFE;
	if (carry ^ 1u)
	{
		v33_block(0x027BF);
		bp = 0x49C0u;
		aw = 0xE49Cu;
		ds1 = 0xE49Cu;
		carry = 0u;
		*p_aw = aw;
		*p_bp = bp;
		*p_ds1 = ds1;
		*p_carry = carry;
		return;
	}
	v33_block(0x0277B);
	unk_E1AFE--;
	bp = unk_E1AFC;
	ix = v33_read16((0xE0000u + bp) & 0xFFFFFu);
	v33_cycles(bp & 1u ? 7u : 5u);
	unk_E1AFC = bp + 2u;
	ds1 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, ix);
	v33_write16((((uint32_t)ds1 << 4) + 4u) & 0xFFFFFu, ix);
	iy = ds1;
	ds1 = ix;
	v33_write16((((uint32_t)ds1 << 4) + 4u) & 0xFFFFFu, ds0);
	v33_write16((((uint32_t)ds1 << 4) + 6u) & 0xFFFFFu, iy);
	v33_write16((((uint32_t)ds1 << 4) + 8u) & 0xFFFFFu, ds0);
	aw = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu) + 1u;
	v33_write16((((uint32_t)ds1 << 4) + 0xAu) & 0xFFFFFu, aw);
	bp = (uint32_t)ds1 << 4;
	carry = 1u;
	*p_aw = aw;
	*p_bp = bp;
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_027CE(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, ignored16 = 0, ignored16_2 = 0, iy = 0;
	uint16_t stack = 0, stack_4 = 0, stack_6 = 0, stack_8 = 0, saved_aw = 0, saved_bp = 0;

	v33_block(0x027CE);
	sub_02861(direction, &aw, &ignored16, &ignored16_2);
	v33_block(0x027D3);
	sub_0232A(&aw, &bp);
	v33_block(0x027D8);
	if (v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu) != 0u)
	{
		v33_block(0x027E0);
		sub_028F9(direction, &bp, &ds1);
		v33_block(0x027E3);
		v33_block(0x02839);
		v33_task_exit(0x0283E);
		*p_aw = aw;
		*p_bp = bp;
		*p_ds1 = ds1;
		return;
	}
	v33_block(0x027E6);
	stack = v33_read16(((ds0 << 4) + 4u) & 0xFFFFFu);
	stack_4 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
	stack_6 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
	stack_8 = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
	ds1 = ds0;
	saved_aw = aw;
	saved_bp = bp;
	iy = 0u;
	cw = 0x60u;
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x02808);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x0280A);
	v33_write16((uint32_t)ds1 << 4, 0x2953u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_022CD(ds1);
	v33_block(0x0281D);
	sub_65386(ds1);
	v33_block(0x02822);
	bp = saved_bp;
	aw = saved_aw;
	v33_write16(((ds0 << 4) + 0xAu) & 0xFFFFFu, stack_8);
	v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, stack_6);
	v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, stack_4);
	v33_write16(((ds0 << 4) + 4u) & 0xFFFFFu, stack);
	v33_block(0x02839);
	v33_task_exit(0x0283E);
	*p_aw = aw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_02861(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t carry = 0;
	uint16_t aw = 0, ignored16 = 0, ignored16_2 = 0;
	uint16_t saved_ds0 = 0, saved_aw = 0;

	v33_block(0x02861);
	saved_ds0 = ds0;
	aw = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
	for (;;)
	{
		v33_block(0x02865);
		ds0 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
		carry = aw < v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
		if (carry ^ 1u)
			break;
		v33_block(0x0286F);
		saved_aw = aw;
		sub_0232A(&ignored16, &ignored16_2);
		v33_block(0x02875);
		sub_028F9(direction, &bp, &ds1);
		v33_block(0x02878);
		aw = saved_aw;
	}
	v33_block(0x0287B);
	ds0 = saved_ds0;
	*p_aw = aw;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_0287D(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t bp = (uint16_t)*p_bp;
	uint16_t ds1 = (uint16_t)*p_ds1;
	uint32_t zero = 0;
	uint16_t aw = 0, bp_2 = 0, cw = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, iy = 0;
	uint16_t saved_ds0 = 0, stack = 0, stack_6 = 0, stack_8 = 0, stack_A = 0, saved_bp = 0;

	v33_block(0x0287D);
	zero = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu) == 0u;
	if ((zero ^ 1u) == 0u)
	{
		v33_block(0x02885);
		zero = v33_read16((0xE0000u + (uint16_t)(bp + 0xAu)) & 0xFFFFFu) == 0u;
		if (zero ^ 1u)
		{
			v33_block(0x028F8);
			*p_bp = bp;
			*p_ds1 = ds1;
			return;
		}
		v33_block(0x0288C);
		saved_ds0 = ds0;
		ds0 = (bp >> 4) - 0x2000u;
		sub_02861(direction, &ignored16, &ignored16_2, &ignored16_3);
		v33_block(0x0289B);
		sub_0232A(&ignored16, &bp_2);
		v33_block(0x028A0);
		stack = v33_read16(((ds0 << 4) + 4u) & 0xFFFFFu);
		stack_6 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
		stack_8 = v33_read16(((ds0 << 4) + 8u) & 0xFFFFFu);
		stack_A = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu);
		ds1 = ds0;
		saved_bp = bp_2;
		iy = 0u;
		cw = 0x60u;
		aw = 0u;
		if (cw != 0u)
		{
			do
			{
				v33_repeat(0x028C6);
				v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
				iy += direction ? 0xFFFEu : 2u;
				cw--;
				v33_cycles(iy & 1u ? 5u : 3u);
			} while (cw != 0u);
		}
		v33_block(0x028C8);
		v33_write16((uint32_t)ds1 << 4, 0x2953u);
		v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
		sub_022CD(ds1);
		v33_block(0x028DB);
		sub_65386(ds1);
		v33_block(0x028E0);
		bp = saved_bp;
		v33_write16(((ds0 << 4) + 0xAu) & 0xFFFFFu, stack_A);
		v33_write16(((ds0 << 4) + 8u) & 0xFFFFFu, stack_8);
		v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, stack_6);
		v33_write16(((ds0 << 4) + 4u) & 0xFFFFFu, stack);
		ds0 = saved_ds0;
	}
	v33_block(0x028F8);
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_028F9(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1)
{
	uint16_t aw = 0, bp = 0, cw = 0, ds1 = 0, iy = 0;
	uint16_t saved_bp = 0;

	v33_block(0x028F9);
	bp = unk_E1AFC - 2u;
	unk_E1AFC = bp;
	v33_write16((0xE0000u + bp) & 0xFFFFFu, ds0);
	v33_cycles(bp & 1u ? 5u : 3u);
	unk_E1AFE++;
	bp = ds0;
	ds1 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
	ds0 = v33_read16(((ds0 << 4) + 4u) & 0xFFFFFu);
	v33_write16(((ds0 << 4) + 6u) & 0xFFFFFu, ds1);
	v33_write16((((uint32_t)ds1 << 4) + 4u) & 0xFFFFFu, ds0);
	ds1 = bp;
	saved_bp = bp;
	iy = 0u;
	cw = 0x60u;
	aw = 0u;
	if (cw != 0u)
	{
		do
		{
			v33_repeat(0x02931);
			v33_write16((((uint32_t)ds1 << 4) + iy) & 0xFFFFFu, aw);
			iy += direction ? 0xFFFEu : 2u;
			cw--;
			v33_cycles(iy & 1u ? 5u : 3u);
		} while (cw != 0u);
	}
	v33_block(0x02933);
	v33_write16((uint32_t)ds1 << 4, 0x2953u);
	v33_write16((((uint32_t)ds1 << 4) + 2u) & 0xFFFFFu, 0u);
	sub_022CD(ds1);
	v33_block(0x02946);
	sub_65386(ds1);
	v33_block(0x0294B);
	bp = saved_bp;
	*p_bp = bp;
	*p_ds1 = ds1;
}

void sub_02953(void)
{
	v33_block(0x02953);
}

void sub_02954(uint16_t *p_ds1, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint16_t ds1 = 0;

	v33_block(0x02954);
	ds1 = v33_read16(((ds0 << 4) + 6u) & 0xFFFFFu);
	carry = v33_read16(((ds0 << 4) + 0xAu) & 0xFFFFFu) < v33_read16((((uint32_t)ds1 << 4) + 0xAu) & 0xFFFFFu);
	*p_ds1 = ds1;
	*p_carry = carry;
}

void sub_029E4(void)
{
	bool L_002A08 = false;
	uint32_t zero = 0;
	uint8_t aw = 0;
	uint16_t aw_2 = 0, cw = 0;

	v33_block(0x029E4);
	cw = 0u;
	aw = (uint8_t)unk_E07A0;
	if ((aw & 1u) != 0u)
	{
		v33_block(0x029EF);
		cw = cw | 1u;
	}
	v33_block(0x029F2);
	if ((aw & 2u) != 0u)
	{
		v33_block(0x029F7);
		cw = cw | 2u;
	}
	v33_block(0x029FA);
	aw_2 = unk_E079A;
	L_002A08 = (aw_2 & 0x200u) == 0u;
	if (!L_002A08)
	{
		v33_block(0x02A03);
		zero = (aw_2 & 0x400u) == 0u;
		L_002A08 = (zero ^ 1u) == 0u;
	}
	if (L_002A08)
	{
		v33_block(0x02A08);
		aw_2 = unk_E07A6;
		if ((aw_2 & 0x10u) != 0u)
		{
			v33_block(0x02A10);
			cw = cw | 4u;
		}
		v33_block(0x02A13);
		if (((aw_2 >> 8) & 0x10u) != 0u)
		{
			v33_block(0x02A18);
			cw = cw | 8u;
		}
		v33_block(0x02A1B);
		if ((unk_E079A & 0x20u) == 0u)
		{
			v33_block(0x02A4A);
			cw |= (uint32_t)unk_E1CE8 << 8;
			cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)((cw >> 8) ^ cw) << 8);
			AS16(unk_E1CE8) = (cw & 0xFFu) | ((uint32_t)((cw >> 8) & cw) << 8);
			return;
		}
	}
	v33_block(0x02A24);
	aw_2 = unk_E07A4;
	if ((aw_2 & 0xC0u) != 0u)
	{
		v33_block(0x02A2C);
		cw = cw | 1u;
	}
	v33_block(0x02A2F);
	if (((aw_2 >> 8) & 0xC0u) != 0u)
	{
		v33_block(0x02A34);
		cw = cw | 2u;
	}
	v33_block(0x02A37);
	aw_2 = unk_E07A6;
	if ((aw_2 & 0xC0u) != 0u)
	{
		v33_block(0x02A3F);
		cw = cw | 4u;
	}
	v33_block(0x02A42);
	if (((aw_2 >> 8) & 0xC0u) != 0u)
	{
		v33_block(0x02A47);
		cw = cw | 8u;
	}
	v33_block(0x02A4A);
	cw |= (uint32_t)unk_E1CE8 << 8;
	cw = (cw & 0xFFu) | ((uint32_t)(uint8_t)((cw >> 8) ^ cw) << 8);
	AS16(unk_E1CE8) = (cw & 0xFFu) | ((uint32_t)((cw >> 8) & cw) << 8);
}

void sub_02A7A(uint8_t aw, uint16_t *p_bw, uint32_t *p_zero)
{
	uint32_t zero = *p_zero;
	uint16_t bw = 0;
	uint16_t t1 = 0;

	v33_block(0x02A7A);
	t1 = ((aw & 0xFu) << 1) + 0x2A5Au;
	bw = v33_read16(t1);
	v33_cycles(t1 & 1u ? 7u : 5u);
	zero = (uint16_t)(bw + 1u) == 0u;
	*p_bw = bw;
	*p_zero = zero;
}
