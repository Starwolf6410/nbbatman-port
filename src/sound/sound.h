/**
 *    Name:        sound.h
 *    Description: the sound program's variables, structures and functions
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the sound program (the V35's) decompiled into C by tools/v33/decompile.py.
 */
#ifndef NBBATMAN_SOUND_H
#define NBBATMAN_SOUND_H

#include "v35/program.h"

/* the sound RAM's variables (0xA0000-0xA3FFF): SOUND_RAM8/SOUND_RAM16 of their addresses, read and written in place */
#define unk_A0000_ADDRESS 0xA0000u
#define unk_A0000 SOUND_RAM8(unk_A0000_ADDRESS)
#define unk_A0002_ADDRESS 0xA0002u
#define unk_A0002 SOUND_RAM8(unk_A0002_ADDRESS)
#define unk_A0003_ADDRESS 0xA0003u
#define unk_A0003 SOUND_RAM8(unk_A0003_ADDRESS)
#define unk_A0004_ADDRESS 0xA0004u
#define unk_A0004 SOUND_RAM16(unk_A0004_ADDRESS)
#define unk_A0050_ADDRESS 0xA0050u
#define unk_A0050 SOUND_RAM8(unk_A0050_ADDRESS)
#define unk_A0052_ADDRESS 0xA0052u
#define unk_A0052 SOUND_RAM8(unk_A0052_ADDRESS)
#define unk_A0053_ADDRESS 0xA0053u
#define unk_A0053 SOUND_RAM8(unk_A0053_ADDRESS)
#define unk_A0054_ADDRESS 0xA0054u
#define unk_A0054 SOUND_RAM16(unk_A0054_ADDRESS)
#define unk_A0056_ADDRESS 0xA0056u
#define unk_A0056 SOUND_RAM16(unk_A0056_ADDRESS)
#define unk_A0058_ADDRESS 0xA0058u
#define unk_A0058 SOUND_RAM8(unk_A0058_ADDRESS)
#define unk_A0B10_ADDRESS 0xA0B10u
#define unk_A0B10 SOUND_RAM8(unk_A0B10_ADDRESS)
#define unk_A0B11_ADDRESS 0xA0B11u
#define unk_A0B11 SOUND_RAM8(unk_A0B11_ADDRESS)
#define unk_A0B92_ADDRESS 0xA0B92u
#define unk_A0B92 SOUND_RAM8(unk_A0B92_ADDRESS)
#define unk_A0B93_ADDRESS 0xA0B93u
#define unk_A0B93 SOUND_RAM8(unk_A0B93_ADDRESS)
#define unk_A0B94_ADDRESS 0xA0B94u
#define unk_A0B94 SOUND_RAM16(unk_A0B94_ADDRESS)
#define unk_A0B96_ADDRESS 0xA0B96u
#define unk_A0B96 SOUND_RAM16(unk_A0B96_ADDRESS)
#define unk_A0B98_ADDRESS 0xA0B98u
#define unk_A0B98 SOUND_RAM16(unk_A0B98_ADDRESS)
#define unk_A0BA2_ADDRESS 0xA0BA2u
#define unk_A0BA2 SOUND_RAM16(unk_A0BA2_ADDRESS)
#define unk_A0BA4_ADDRESS 0xA0BA4u
#define unk_A0BA4 SOUND_RAM16(unk_A0BA4_ADDRESS)
#define unk_A0C2A_ADDRESS 0xA0C2Au
#define unk_A0C2A SOUND_RAM16(unk_A0C2A_ADDRESS)
#define unk_A0C2C_ADDRESS 0xA0C2Cu
#define unk_A0C2C SOUND_RAM16(unk_A0C2C_ADDRESS)
#define unk_A0C2E_ADDRESS 0xA0C2Eu
#define unk_A0C2E SOUND_RAM16(unk_A0C2E_ADDRESS)
#define unk_A0C30_ADDRESS 0xA0C30u
#define unk_A0C30 SOUND_RAM8(unk_A0C30_ADDRESS)
#define unk_A0C31_ADDRESS 0xA0C31u
#define unk_A0C31 SOUND_RAM8(unk_A0C31_ADDRESS)
#define unk_A0C32_ADDRESS 0xA0C32u
#define unk_A0C32 SOUND_RAM8(unk_A0C32_ADDRESS)
#define unk_A0C33_ADDRESS 0xA0C33u
#define unk_A0C33 SOUND_RAM8(unk_A0C33_ADDRESS)
#define unk_A0C34_ADDRESS 0xA0C34u
#define unk_A0C34 SOUND_RAM8(unk_A0C34_ADDRESS)
#define unk_A0C35_ADDRESS 0xA0C35u
#define unk_A0C35 SOUND_RAM8(unk_A0C35_ADDRESS)
#define unk_A0C36_ADDRESS 0xA0C36u
#define unk_A0C36 SOUND_RAM8(unk_A0C36_ADDRESS)

/* the sound ROM's tables */
#define rom_00400_ADDRESS 0x00400u
#define rom_00400 ((const uint8_t *)sound_rom_at(rom_00400_ADDRESS))
#define rom_00440_ADDRESS 0x00440u
#define rom_00440 SOUND_ROM16(rom_00440_ADDRESS)
#define rom_00442_ADDRESS 0x00442u
#define rom_00442 SOUND_ROM16(rom_00442_ADDRESS)
#define rom_00444_ADDRESS 0x00444u
#define rom_00444 SOUND_ROM16(rom_00444_ADDRESS)
#define rom_00448_ADDRESS 0x00448u
#define rom_00448 SOUND_ROM16(rom_00448_ADDRESS)
#define rom_00459_ADDRESS 0x00459u
#define rom_00459 SOUND_ROM8(rom_00459_ADDRESS)
#define rom_0045C_ADDRESS 0x0045Cu
#define rom_0045C SOUND_ROM8(rom_0045C_ADDRESS)
#define rom_0045D_ADDRESS 0x0045Du
#define rom_0045D SOUND_ROM8(rom_0045D_ADDRESS)
#define rom_00CCA_ADDRESS 0x00CCAu
#define rom_00CCA SOUND_ROM8(rom_00CCA_ADDRESS)

/* the board's registers */
#define ym2151_A8040 0xA8040u
#define ym2151_A8042 0xA8042u
#define sound_latches_A8044 0xA8044u
#define sound_latches_A8046 0xA8046u

/* the sound program's structures */
#pragma pack(push, 1)
#pragma pack(pop)



/* sound_00.c: the sound program's functions, part 00 (in the order of their addresses) */
void sound_irq_unused(void);
void sound_sub_00491(void);
void sound_sub_004F8(uint16_t aw);
void sound_sub_00515(uint16_t *p_aw, uint32_t *p_zero);
void sound_sub_00589(uint16_t bp);
void sound_sub_005A6(uint16_t *p_bw, uint32_t *p_zero);
void sound_sub_005D0(void);
uint16_t sound_sub_00609(uint16_t bp);
void sound_sub_00619(uint16_t *p_aw, uint16_t *p_bp, uint32_t *p_zero);
uint16_t sound_sub_00650(uint16_t bp);
uint16_t sound_sub_006A2(uint16_t aw, uint16_t bp);
uint16_t sound_command_a51_0(uint16_t bp, uint16_t ix);
uint16_t sound_sub_006E0(uint16_t aw, uint16_t bp);
void sound_command_a51_1(void);
void sound_sub_006F1(void);
uint16_t sound_sub_00723(void);
uint16_t sound_sub_00727(uint16_t aw);
uint32_t sound_sub_0073D(uint16_t dw, uint32_t overflow);
void sound_sub_0075D(void);
void sound_irq_command(void);
uint16_t sound_sub_00841(uint8_t cw);
void sound_irq_ym2151(void);
void sound_reset(void);
void sound_sub_008C5(uint8_t aw);
uint16_t sound_sub_008FD(uint16_t aw, uint16_t bw, uint16_t bp);
void sound_sub_0091E(uint16_t bp, uint16_t *p_aw, uint16_t *p_bw);
void sound_sub_0094B(uint16_t bp, uint16_t *p_aw, uint16_t *p_bw);
void sound_sub_00970(uint16_t bp);
void sound_sub_009CB(uint16_t bw, uint16_t *p_aw, uint32_t *p_zero);
void sound_sub_009F2(uint16_t bp, uint16_t *p_aw, uint32_t *p_zero);
void sound_sub_00A45(uint16_t bp);
void sound_sub_00A5E(uint8_t aw, uint16_t bp);
uint16_t sound_sub_00AC4(uint16_t aw, uint16_t bp);
void sound_sub_00B45(uint16_t cw, uint16_t bw, uint16_t ds1, uint16_t *p_aw, uint16_t *p_ix, uint16_t *p_iy);
void sound_sub_00B61(uint16_t cw, uint16_t bp);
uint16_t sound_sub_00BA2(uint16_t cw, uint16_t bp);
uint16_t sound_sub_00BB9(uint16_t aw, uint16_t bp);
void sound_sub_00C0F(uint16_t bp);
void sound_sub_00C35(uint8_t aw, uint16_t bp, uint16_t *p_ds1, uint32_t *p_overflow);
uint16_t sound_sub_00C65(uint16_t aw, uint16_t bp);
void sound_sub_00C70(uint8_t aw, uint16_t bp);
void sound_sub_00C88(uint16_t bp);
uint16_t sound_sub_00CE4(uint8_t aw, uint16_t bp);
void sound_sub_00D63(uint16_t bp);
void sound_sub_00D79(uint16_t bp, uint16_t *p_aw, uint32_t *p_zero);
uint16_t sound_sub_00D91(uint16_t aw, uint16_t bp);
void sound_sub_00E44(uint16_t aw);
uint16_t sound_command_a51_15(uint16_t bp, uint16_t ix);
void sound_command_a51_2(uint16_t *p_aw, uint16_t *p_bp);
uint16_t sound_command_af5_15(uint8_t cw);
void sound_sub_00F81(uint8_t cw, uint16_t *p_aw, uint32_t *p_zero);
uint16_t sound_command_a51_3(uint16_t aw, uint16_t bp);
void sound_command_af5_14(void);
uint16_t sound_command_a51_8(uint16_t aw, uint16_t bp);
uint16_t sound_command_a51_9(uint16_t aw, uint16_t bp);
void sound_command_a51_10(uint16_t bp);
uint16_t sound_sub_010B7(uint16_t aw);
uint16_t sound_sub_0113B(uint16_t aw);
uint16_t sound_sub_0119B(uint16_t aw);
void sound_sub_01221(uint16_t bp);
void sound_sub_01249(uint16_t bp);
void sound_sub_01271(uint16_t bp, uint16_t *p_aw, uint32_t *p_zero);
uint16_t sound_command_a51_12(uint16_t bp);
void sound_command_a51_13(uint16_t *p_aw, uint16_t *p_bp);
void sound_sub_012E0(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
uint16_t sound_sub_012FB(uint16_t aw, uint16_t bp);
void sound_command_a51_14(uint16_t *p_aw, uint16_t *p_bp);
void sound_case_100f_6(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_100f_0(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_100f_2(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_100f_3(uint8_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_100f_4(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_100f_5(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_100f_7(uint8_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
uint16_t sound_sub_01576(uint16_t bp);
void sound_sub_015BD(uint16_t dw, uint16_t bp, uint16_t *p_aw, uint32_t *p_zero);
void sound_sub_01609(uint16_t dw, uint16_t bp, uint16_t *p_aw, uint32_t *p_zero);
uint16_t sound_sub_01681(uint16_t cw, uint16_t dw, uint16_t bw, uint16_t bp);
void sound_command_a51_4(uint16_t *p_aw, uint16_t *p_bp);
void sound_case_149d_14(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_command_a51_5(uint16_t *p_aw, uint16_t *p_bp);
void sound_sub_016F5(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1369_15(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_command_a51_6(uint16_t *p_aw, uint16_t *p_bp);
uint16_t sound_command_a51_7(uint16_t bp);
void sound_case_1310_6(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1369_4(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1369_2(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1369_0(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1369_1(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_sub_01812(uint16_t bp);
void sound_case_1369_7(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1369_5(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1369_6(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1310_0(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1310_2(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1310_3(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1310_1(uint16_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_1310_7(uint8_t cw, uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_sub_018ED(uint16_t bw, uint16_t bp);
void sound_case_149d_2(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_149d_3(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
void sound_case_149d_4(uint16_t bw, uint16_t *p_aw, uint16_t *p_bp);
uint16_t sound_case_149d_6(uint16_t cw, uint16_t bp);
uint16_t sound_case_149d_10(uint16_t aw, uint16_t bp);
uint16_t sound_case_149d_11(uint16_t aw, uint16_t bp);
uint16_t sound_case_149d_13(uint16_t cw, uint16_t bw, uint16_t bp);
void sound_case_149d_7(uint16_t cw, uint16_t bw, uint16_t bp);
uint16_t sound_case_149d_8(uint16_t aw, uint16_t cw, uint16_t bw, uint16_t bp);
uint16_t sound_case_149d_15(uint16_t aw, uint16_t bp);
void sound_sub_01993(uint16_t bp);
uint16_t sound_sub_019D9(uint16_t aw, uint16_t bp);
uint16_t sound_sub_019FE(uint16_t aw, uint16_t bp);
void sound_sub_01A1F(uint8_t aw, uint16_t bp);

#endif
