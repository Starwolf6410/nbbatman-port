/**
 *    Name:        game.h
 *    Description: the main program's variables, structures and functions
 *    Created:     18-12-2026
 *    Modified:    19-12-2026
 *
 *    Ninja Baseball Bat Man: the main program (the V33's) decompiled into C by tools/v33/decompile.py.
 */
#ifndef NBBATMAN_GAME_H
#define NBBATMAN_GAME_H

#include "v33/program.h"

/* the work RAM's variables (0xE0000-0xEFFFF): RAM8/RAM16 of their addresses, read and written in place */
#define unk_E0000_ADDRESS 0xE0000u
#define unk_E0000 RAM8(unk_E0000_ADDRESS)
#define unk_E0001_ADDRESS 0xE0001u
#define unk_E0001 RAM8(unk_E0001_ADDRESS)
#define unk_E0002_ADDRESS 0xE0002u
#define unk_E0002 RAM8(unk_E0002_ADDRESS)
#define unk_E0003_ADDRESS 0xE0003u
#define unk_E0003 RAM8(unk_E0003_ADDRESS)
#define unk_E0004_ADDRESS 0xE0004u
#define unk_E0004 RAM8(unk_E0004_ADDRESS)
#define unk_E0005_ADDRESS 0xE0005u
#define unk_E0005 RAM8(unk_E0005_ADDRESS)
#define unk_E0006_ADDRESS 0xE0006u
#define unk_E0006 RAM16(unk_E0006_ADDRESS)
#define unk_E0008_ADDRESS 0xE0008u
#define unk_E0008 RAM8(unk_E0008_ADDRESS)
#define unk_E0009_ADDRESS 0xE0009u
#define unk_E0009 RAM8(unk_E0009_ADDRESS)
#define unk_E000A_ADDRESS 0xE000Au
#define unk_E000A RAM16(unk_E000A_ADDRESS)
#define unk_E000C_ADDRESS 0xE000Cu
#define unk_E000C RAM16(unk_E000C_ADDRESS)
#define unk_E000E_ADDRESS 0xE000Eu
#define unk_E000E RAM16(unk_E000E_ADDRESS)
#define unk_E0010_ADDRESS 0xE0010u
#define unk_E0010 RAM16(unk_E0010_ADDRESS)
#define unk_E0012_ADDRESS 0xE0012u
#define unk_E0012 RAM16(unk_E0012_ADDRESS)
#define unk_E0014_ADDRESS 0xE0014u
#define unk_E0014 RAM16(unk_E0014_ADDRESS)
#define unk_E001C_ADDRESS 0xE001Cu
#define unk_E001C RAM16(unk_E001C_ADDRESS)
#define unk_E001E_ADDRESS 0xE001Eu
#define unk_E001E RAM16(unk_E001E_ADDRESS)
#define unk_E0020_ADDRESS 0xE0020u
#define unk_E0020 RAM16(unk_E0020_ADDRESS)
#define unk_E0024_ADDRESS 0xE0024u
#define unk_E0024 RAM16(unk_E0024_ADDRESS)
#define unk_E0026_ADDRESS 0xE0026u
#define unk_E0026 RAM8(unk_E0026_ADDRESS)
#define unk_E0027_ADDRESS 0xE0027u
#define unk_E0027 RAM8(unk_E0027_ADDRESS)
#define unk_E0792_ADDRESS 0xE0792u
#define unk_E0792 RAM16(unk_E0792_ADDRESS)
#define unk_E0794_ADDRESS 0xE0794u
#define unk_E0794 RAM16(unk_E0794_ADDRESS)
#define unk_E0796_ADDRESS 0xE0796u
#define unk_E0796 RAM16(unk_E0796_ADDRESS)
#define unk_E0798_ADDRESS 0xE0798u
#define unk_E0798 RAM16(unk_E0798_ADDRESS)
#define unk_E079A_ADDRESS 0xE079Au
#define unk_E079A RAM16(unk_E079A_ADDRESS)
#define unk_E079C_ADDRESS 0xE079Cu
#define unk_E079C RAM16(unk_E079C_ADDRESS)
#define unk_E079E_ADDRESS 0xE079Eu
#define unk_E079E RAM16(unk_E079E_ADDRESS)
#define unk_E07A0_ADDRESS 0xE07A0u
#define unk_E07A0 RAM16(unk_E07A0_ADDRESS)
#define unk_E07A2_ADDRESS 0xE07A2u
#define unk_E07A2 RAM16(unk_E07A2_ADDRESS)
#define unk_E07A4_ADDRESS 0xE07A4u
#define unk_E07A4 RAM16(unk_E07A4_ADDRESS)
#define unk_E07A6_ADDRESS 0xE07A6u
#define unk_E07A6 RAM16(unk_E07A6_ADDRESS)
#define unk_E07A8_ADDRESS 0xE07A8u
#define unk_E07A8 RAM16(unk_E07A8_ADDRESS)
#define unk_E07AA_ADDRESS 0xE07AAu
#define unk_E07AA RAM16(unk_E07AA_ADDRESS)
#define unk_E07AC_ADDRESS 0xE07ACu
#define unk_E07AC RAM8(unk_E07AC_ADDRESS)
#define unk_E07AE_ADDRESS 0xE07AEu
#define unk_E07AE RAM16(unk_E07AE_ADDRESS)
#define unk_E07B0_ADDRESS 0xE07B0u
#define unk_E07B0 RAM16(unk_E07B0_ADDRESS)
#define unk_E07B2_ADDRESS 0xE07B2u
#define unk_E07B2 RAM16(unk_E07B2_ADDRESS)
#define unk_E07B4_ADDRESS 0xE07B4u
#define unk_E07B4 RAM16(unk_E07B4_ADDRESS)
#define unk_E07B6_ADDRESS 0xE07B6u
#define unk_E07B6 RAM16(unk_E07B6_ADDRESS)
#define unk_E07B8_ADDRESS 0xE07B8u
#define unk_E07B8 RAM16(unk_E07B8_ADDRESS)
#define unk_E07BA_ADDRESS 0xE07BAu
#define unk_E07BA RAM16(unk_E07BA_ADDRESS)
#define unk_E07BC_ADDRESS 0xE07BCu
#define unk_E07BC RAM16(unk_E07BC_ADDRESS)
#define unk_E07BE_ADDRESS 0xE07BEu
#define unk_E07BE RAM16(unk_E07BE_ADDRESS)
#define unk_E07C0_ADDRESS 0xE07C0u
#define unk_E07C0 RAM16(unk_E07C0_ADDRESS)
#define unk_E07EA_ADDRESS 0xE07EAu
#define unk_E07EA RAM16(unk_E07EA_ADDRESS)
#define unk_E07EC_ADDRESS 0xE07ECu
#define unk_E07EC RAM16(unk_E07EC_ADDRESS)
#define unk_E07F0_ADDRESS 0xE07F0u
#define unk_E07F0 RAM16(unk_E07F0_ADDRESS)
#define unk_E07F2_ADDRESS 0xE07F2u
#define unk_E07F2 RAM16(unk_E07F2_ADDRESS)
#define unk_E07F6_ADDRESS 0xE07F6u
#define unk_E07F6 RAM16(unk_E07F6_ADDRESS)
#define unk_E07F8_ADDRESS 0xE07F8u
#define unk_E07F8 RAM8(unk_E07F8_ADDRESS)
#define unk_E07FA_ADDRESS 0xE07FAu
#define unk_E07FA RAM16(unk_E07FA_ADDRESS)
#define unk_E07FC_ADDRESS 0xE07FCu
#define unk_E07FC RAM16(unk_E07FC_ADDRESS)
#define unk_E0812_ADDRESS 0xE0812u
#define unk_E0812 RAM16(unk_E0812_ADDRESS)
#define unk_E0814_ADDRESS 0xE0814u
#define unk_E0814 RAM16(unk_E0814_ADDRESS)
#define unk_E0826_ADDRESS 0xE0826u
#define unk_E0826 RAM16(unk_E0826_ADDRESS)
#define unk_E0828_ADDRESS 0xE0828u
#define unk_E0828 RAM16(unk_E0828_ADDRESS)
#define unk_E082C_ADDRESS 0xE082Cu
#define unk_E082C RAM16(unk_E082C_ADDRESS)
#define unk_E082E_ADDRESS 0xE082Eu
#define unk_E082E RAM16(unk_E082E_ADDRESS)
#define unk_E0834_ADDRESS 0xE0834u
#define unk_E0834 RAM8(unk_E0834_ADDRESS)
#define unk_E0836_ADDRESS 0xE0836u
#define unk_E0836 RAM16(unk_E0836_ADDRESS)
#define unk_E0838_ADDRESS 0xE0838u
#define unk_E0838 RAM16(unk_E0838_ADDRESS)
#define unk_E084E_ADDRESS 0xE084Eu
#define unk_E084E RAM16(unk_E084E_ADDRESS)
#define unk_E0850_ADDRESS 0xE0850u
#define unk_E0850 RAM16(unk_E0850_ADDRESS)
#define unk_E0862_ADDRESS 0xE0862u
#define unk_E0862 RAM16(unk_E0862_ADDRESS)
#define unk_E0864_ADDRESS 0xE0864u
#define unk_E0864 RAM16(unk_E0864_ADDRESS)
#define unk_E0868_ADDRESS 0xE0868u
#define unk_E0868 RAM16(unk_E0868_ADDRESS)
#define unk_E086A_ADDRESS 0xE086Au
#define unk_E086A RAM16(unk_E086A_ADDRESS)
#define unk_E0870_ADDRESS 0xE0870u
#define unk_E0870 RAM8(unk_E0870_ADDRESS)
#define unk_E0872_ADDRESS 0xE0872u
#define unk_E0872 RAM16(unk_E0872_ADDRESS)
#define unk_E0874_ADDRESS 0xE0874u
#define unk_E0874 RAM16(unk_E0874_ADDRESS)
#define unk_E089E_ADDRESS 0xE089Eu
#define unk_E089E RAM16(unk_E089E_ADDRESS)
#define unk_E08A0_ADDRESS 0xE08A0u
#define unk_E08A0 RAM16(unk_E08A0_ADDRESS)
#define unk_E08A4_ADDRESS 0xE08A4u
#define unk_E08A4 RAM16(unk_E08A4_ADDRESS)
#define unk_E08A6_ADDRESS 0xE08A6u
#define unk_E08A6 RAM16(unk_E08A6_ADDRESS)
#define unk_E092A_ADDRESS 0xE092Au
#define unk_E092A RAM8(unk_E092A_ADDRESS)
#define unk_E092B_ADDRESS 0xE092Bu
#define unk_E092B RAM8(unk_E092B_ADDRESS)
#define unk_E092C_ADDRESS 0xE092Cu
#define unk_E092C RAM8(unk_E092C_ADDRESS)
#define unk_E092D_ADDRESS 0xE092Du
#define unk_E092D RAM8(unk_E092D_ADDRESS)
#define unk_E092E_ADDRESS 0xE092Eu
#define unk_E092E RAM8(unk_E092E_ADDRESS)
#define unk_E092F_ADDRESS 0xE092Fu
#define unk_E092F RAM8(unk_E092F_ADDRESS)
#define unk_E0930_ADDRESS 0xE0930u
#define unk_E0930 RAM8(unk_E0930_ADDRESS)
#define unk_E0971_ADDRESS 0xE0971u
#define unk_E0971 RAM8(unk_E0971_ADDRESS)
#define unk_E0972_ADDRESS 0xE0972u
#define unk_E0972 RAM8(unk_E0972_ADDRESS)
#define unk_E0973_ADDRESS 0xE0973u
#define unk_E0973 RAM8(unk_E0973_ADDRESS)
#define unk_E0974_ADDRESS 0xE0974u
#define unk_E0974 RAM8(unk_E0974_ADDRESS)
#define unk_E0976_ADDRESS 0xE0976u
#define unk_E0976 RAM16(unk_E0976_ADDRESS)
#define unk_E0978_ADDRESS 0xE0978u
#define unk_E0978 RAM16(unk_E0978_ADDRESS)
#define unk_E097A_ADDRESS 0xE097Au
#define unk_E097A RAM16(unk_E097A_ADDRESS)
#define unk_E097C_ADDRESS 0xE097Cu
#define unk_E097C RAM16(unk_E097C_ADDRESS)
#define unk_E097E_ADDRESS 0xE097Eu
#define unk_E097E RAM16(unk_E097E_ADDRESS)
#define unk_E0980_ADDRESS 0xE0980u
#define unk_E0980 RAM8(unk_E0980_ADDRESS)
#define unk_E0982_ADDRESS 0xE0982u
#define unk_E0982 RAM16(unk_E0982_ADDRESS)
#define unk_E0984_ADDRESS 0xE0984u
#define unk_E0984 RAM16(unk_E0984_ADDRESS)
#define unk_E0986_ADDRESS 0xE0986u
#define unk_E0986 RAM8(unk_E0986_ADDRESS)
#define unk_E0988_ADDRESS 0xE0988u
#define unk_E0988 RAM16(unk_E0988_ADDRESS)
#define unk_E098A_ADDRESS 0xE098Au
#define unk_E098A RAM16(unk_E098A_ADDRESS)
#define unk_E098C_ADDRESS 0xE098Cu
#define unk_E098C RAM8(unk_E098C_ADDRESS)
#define unk_E098E_ADDRESS 0xE098Eu
#define unk_E098E RAM16(unk_E098E_ADDRESS)
#define unk_E0990_ADDRESS 0xE0990u
#define unk_E0990 RAM16(unk_E0990_ADDRESS)
#define unk_E0992_ADDRESS 0xE0992u
#define unk_E0992 RAM8(unk_E0992_ADDRESS)
#define unk_E0994_ADDRESS 0xE0994u
#define unk_E0994 RAM16(unk_E0994_ADDRESS)
#define unk_E0996_ADDRESS 0xE0996u
#define unk_E0996 RAM16(unk_E0996_ADDRESS)
#define unk_E0998_ADDRESS 0xE0998u
#define unk_E0998 RAM16(unk_E0998_ADDRESS)
#define unk_E099C_ADDRESS 0xE099Cu
#define unk_E099C RAM16(unk_E099C_ADDRESS)
#define unk_E099E_ADDRESS 0xE099Eu
#define unk_E099E RAM16(unk_E099E_ADDRESS)
#define unk_E09A2_ADDRESS 0xE09A2u
#define unk_E09A2 RAM16(unk_E09A2_ADDRESS)
#define unk_E09A4_ADDRESS 0xE09A4u
#define unk_E09A4 RAM16(unk_E09A4_ADDRESS)
#define unk_E09A8_ADDRESS 0xE09A8u
#define unk_E09A8 RAM16(unk_E09A8_ADDRESS)
#define unk_E09AA_ADDRESS 0xE09AAu
#define unk_E09AA RAM16(unk_E09AA_ADDRESS)
#define unk_E09AE_ADDRESS 0xE09AEu
#define unk_E09AE RAM16(unk_E09AE_ADDRESS)
#define unk_E09B0_ADDRESS 0xE09B0u
#define unk_E09B0 RAM8(unk_E09B0_ADDRESS)
#define unk_E09B1_ADDRESS 0xE09B1u
#define unk_E09B1 RAM8(unk_E09B1_ADDRESS)
#define unk_E09B2_ADDRESS 0xE09B2u
#define unk_E09B2 RAM8(unk_E09B2_ADDRESS)
#define unk_E09B3_ADDRESS 0xE09B3u
#define unk_E09B3 RAM8(unk_E09B3_ADDRESS)
#define unk_E09B4_ADDRESS 0xE09B4u
#define unk_E09B4 RAM8(unk_E09B4_ADDRESS)
#define unk_E0DB6_ADDRESS 0xE0DB6u
#define unk_E0DB6 RAM16(unk_E0DB6_ADDRESS)
#define unk_E0DB8_ADDRESS 0xE0DB8u
#define unk_E0DB8 RAM8(unk_E0DB8_ADDRESS)
#define unk_E0DBA_ADDRESS 0xE0DBAu
#define unk_E0DBA RAM8(unk_E0DBA_ADDRESS)
#define unk_E0DBC_ADDRESS 0xE0DBCu
#define unk_E0DBC RAM8(unk_E0DBC_ADDRESS)
#define unk_E0DBD_ADDRESS 0xE0DBDu
#define unk_E0DBD RAM8(unk_E0DBD_ADDRESS)
#define unk_E1AF2_ADDRESS 0xE1AF2u
#define unk_E1AF2 RAM16(unk_E1AF2_ADDRESS)
#define unk_E1AF4_ADDRESS 0xE1AF4u
#define unk_E1AF4 RAM16(unk_E1AF4_ADDRESS)
#define unk_E1AF6_ADDRESS 0xE1AF6u
#define unk_E1AF6 RAM16(unk_E1AF6_ADDRESS)
#define unk_E1AF8_ADDRESS 0xE1AF8u
#define unk_E1AF8 RAM16(unk_E1AF8_ADDRESS)
#define unk_E1AFA_ADDRESS 0xE1AFAu
#define unk_E1AFA RAM16(unk_E1AFA_ADDRESS)
#define unk_E1AFC_ADDRESS 0xE1AFCu
#define unk_E1AFC RAM16(unk_E1AFC_ADDRESS)
#define unk_E1AFE_ADDRESS 0xE1AFEu
#define unk_E1AFE RAM16(unk_E1AFE_ADDRESS)
#define unk_E1CE0_ADDRESS 0xE1CE0u
#define unk_E1CE0 RAM8(unk_E1CE0_ADDRESS)
#define unk_E1CE1_ADDRESS 0xE1CE1u
#define unk_E1CE1 RAM8(unk_E1CE1_ADDRESS)
#define unk_E1CE2_ADDRESS 0xE1CE2u
#define unk_E1CE2 RAM8(unk_E1CE2_ADDRESS)
#define unk_E1CE3_ADDRESS 0xE1CE3u
#define unk_E1CE3 RAM8(unk_E1CE3_ADDRESS)
#define unk_E1CE4_ADDRESS 0xE1CE4u
#define unk_E1CE4 RAM8(unk_E1CE4_ADDRESS)
#define unk_E1CE5_ADDRESS 0xE1CE5u
#define unk_E1CE5 RAM8(unk_E1CE5_ADDRESS)
#define unk_E1CE6_ADDRESS 0xE1CE6u
#define unk_E1CE6 RAM8(unk_E1CE6_ADDRESS)
#define unk_E1CE7_ADDRESS 0xE1CE7u
#define unk_E1CE7 RAM8(unk_E1CE7_ADDRESS)
#define unk_E1CE8_ADDRESS 0xE1CE8u
#define unk_E1CE8 RAM8(unk_E1CE8_ADDRESS)
#define unk_E1CE9_ADDRESS 0xE1CE9u
#define unk_E1CE9 RAM8(unk_E1CE9_ADDRESS)
#define unk_E1CEA_ADDRESS 0xE1CEAu
#define unk_E1CEA RAM16(unk_E1CEA_ADDRESS)
#define unk_E1CEC_ADDRESS 0xE1CECu
#define unk_E1CEC RAM16(unk_E1CEC_ADDRESS)
#define unk_E1CEE_ADDRESS 0xE1CEEu
#define unk_E1CEE RAM16(unk_E1CEE_ADDRESS)
#define unk_E1CF0_ADDRESS 0xE1CF0u
#define unk_E1CF0 RAM16(unk_E1CF0_ADDRESS)
#define unk_E1CF2_ADDRESS 0xE1CF2u
#define unk_E1CF2 RAM16(unk_E1CF2_ADDRESS)
#define unk_E1CF4_ADDRESS 0xE1CF4u
#define unk_E1CF4 RAM8(unk_E1CF4_ADDRESS)
#define unk_E1CF6_ADDRESS 0xE1CF6u
#define unk_E1CF6 RAM16(unk_E1CF6_ADDRESS)
#define unk_E1D38_ADDRESS 0xE1D38u
#define unk_E1D38 RAM16(unk_E1D38_ADDRESS)
#define unk_E1D3A_ADDRESS 0xE1D3Au
#define unk_E1D3A RAM16(unk_E1D3A_ADDRESS)
#define unk_E1D3C_ADDRESS 0xE1D3Cu
#define unk_E1D3C RAM16(unk_E1D3C_ADDRESS)
#define unk_E1D40_ADDRESS 0xE1D40u
#define unk_E1D40 RAM16(unk_E1D40_ADDRESS)
#define unk_E2542_ADDRESS 0xE2542u
#define unk_E2542 RAM16(unk_E2542_ADDRESS)
#define unk_E2544_ADDRESS 0xE2544u
#define unk_E2544 RAM16(unk_E2544_ADDRESS)
#define unk_E2546_ADDRESS 0xE2546u
#define unk_E2546 RAM16(unk_E2546_ADDRESS)
#define unk_E2548_ADDRESS 0xE2548u
#define unk_E2548 RAM8(unk_E2548_ADDRESS)
#define unk_E254A_ADDRESS 0xE254Au
#define unk_E254A RAM16(unk_E254A_ADDRESS)
#define unk_E254C_ADDRESS 0xE254Cu
#define unk_E254C RAM8(unk_E254C_ADDRESS)
#define unk_E254E_ADDRESS 0xE254Eu
#define unk_E254E RAM16(unk_E254E_ADDRESS)
#define unk_E2550_ADDRESS 0xE2550u
#define unk_E2550 RAM16(unk_E2550_ADDRESS)
#define unk_E2554_ADDRESS 0xE2554u
#define unk_E2554 RAM16(unk_E2554_ADDRESS)
#define unk_E2556_ADDRESS 0xE2556u
#define unk_E2556 RAM16(unk_E2556_ADDRESS)
#define unk_E2558_ADDRESS 0xE2558u
#define unk_E2558 RAM8(unk_E2558_ADDRESS)
#define unk_E2559_ADDRESS 0xE2559u
#define unk_E2559 RAM8(unk_E2559_ADDRESS)
#define unk_E255A_ADDRESS 0xE255Au
#define unk_E255A RAM16(unk_E255A_ADDRESS)
#define unk_E255C_ADDRESS 0xE255Cu
#define unk_E255C RAM16(unk_E255C_ADDRESS)
#define unk_E255E_ADDRESS 0xE255Eu
#define unk_E255E RAM16(unk_E255E_ADDRESS)
#define unk_E2560_ADDRESS 0xE2560u
#define unk_E2560 RAM16(unk_E2560_ADDRESS)
#define unk_E2562_ADDRESS 0xE2562u
#define unk_E2562 RAM16(unk_E2562_ADDRESS)
#define unk_E2564_ADDRESS 0xE2564u
#define unk_E2564 RAM16(unk_E2564_ADDRESS)
#define unk_E2566_ADDRESS 0xE2566u
#define unk_E2566 RAM8(unk_E2566_ADDRESS)
#define unk_E2568_ADDRESS 0xE2568u
#define unk_E2568 RAM16(unk_E2568_ADDRESS)
#define unk_E256A_ADDRESS 0xE256Au
#define unk_E256A RAM16(unk_E256A_ADDRESS)
#define unk_E256C_ADDRESS 0xE256Cu
#define unk_E256C RAM16(unk_E256C_ADDRESS)
#define unk_E256E_ADDRESS 0xE256Eu
#define unk_E256E RAM16(unk_E256E_ADDRESS)
#define unk_E2570_ADDRESS 0xE2570u
#define unk_E2570 RAM16(unk_E2570_ADDRESS)
#define unk_E2572_ADDRESS 0xE2572u
#define unk_E2572 RAM16(unk_E2572_ADDRESS)
#define unk_E2574_ADDRESS 0xE2574u
#define unk_E2574 RAM16(unk_E2574_ADDRESS)
#define unk_E2576_ADDRESS 0xE2576u
#define unk_E2576 RAM16(unk_E2576_ADDRESS)
#define unk_E2578_ADDRESS 0xE2578u
#define unk_E2578 RAM16(unk_E2578_ADDRESS)
#define unk_E257E_ADDRESS 0xE257Eu
#define unk_E257E RAM16(unk_E257E_ADDRESS)
#define unk_E2580_ADDRESS 0xE2580u
#define unk_E2580 RAM16(unk_E2580_ADDRESS)
#define unk_E2586_ADDRESS 0xE2586u
#define unk_E2586 RAM16(unk_E2586_ADDRESS)
#define unk_E2588_ADDRESS 0xE2588u
#define unk_E2588 RAM16(unk_E2588_ADDRESS)
#define unk_E258A_ADDRESS 0xE258Au
#define unk_E258A RAM16(unk_E258A_ADDRESS)
#define unk_E258C_ADDRESS 0xE258Cu
#define unk_E258C RAM16(unk_E258C_ADDRESS)
#define unk_E258E_ADDRESS 0xE258Eu
#define unk_E258E RAM16(unk_E258E_ADDRESS)
#define unk_E2590_ADDRESS 0xE2590u
#define unk_E2590 RAM16(unk_E2590_ADDRESS)
#define unk_E2592_ADDRESS 0xE2592u
#define unk_E2592 RAM16(unk_E2592_ADDRESS)
#define unk_E2594_ADDRESS 0xE2594u
#define unk_E2594 RAM16(unk_E2594_ADDRESS)
#define unk_E2596_ADDRESS 0xE2596u
#define unk_E2596 RAM16(unk_E2596_ADDRESS)
#define unk_E2624_ADDRESS 0xE2624u
#define unk_E2624 RAM8(unk_E2624_ADDRESS)
#define unk_E2628_ADDRESS 0xE2628u
#define unk_E2628 RAM16(unk_E2628_ADDRESS)
#define unk_E262A_ADDRESS 0xE262Au
#define unk_E262A RAM8(unk_E262A_ADDRESS)
#define unk_E262B_ADDRESS 0xE262Bu
#define unk_E262B RAM16(unk_E262B_ADDRESS)
#define unk_E262D_ADDRESS 0xE262Du
#define unk_E262D RAM16(unk_E262D_ADDRESS)
#define unk_E262F_ADDRESS 0xE262Fu
#define unk_E262F RAM16(unk_E262F_ADDRESS)
#define unk_E2E31_ADDRESS 0xE2E31u
#define unk_E2E31 RAM16(unk_E2E31_ADDRESS)
#define unk_E2E33_ADDRESS 0xE2E33u
#define unk_E2E33 RAM16(unk_E2E33_ADDRESS)
#define unk_E2E35_ADDRESS 0xE2E35u
#define unk_E2E35 RAM16(unk_E2E35_ADDRESS)
#define unk_E2E37_ADDRESS 0xE2E37u
#define unk_E2E37 RAM16(unk_E2E37_ADDRESS)
#define unk_E2E39_ADDRESS 0xE2E39u
#define unk_E2E39 RAM16(unk_E2E39_ADDRESS)
#define unk_E2E3B_ADDRESS 0xE2E3Bu
#define unk_E2E3B RAM16(unk_E2E3B_ADDRESS)
#define unk_E2E3D_ADDRESS 0xE2E3Du
#define unk_E2E3D RAM16(unk_E2E3D_ADDRESS)
#define unk_E2E3F_ADDRESS 0xE2E3Fu
#define unk_E2E3F RAM16(unk_E2E3F_ADDRESS)
#define unk_E3141_ADDRESS 0xE3141u
#define unk_E3141 RAM16(unk_E3141_ADDRESS)
#define unk_E3143_ADDRESS 0xE3143u
#define unk_E3143 RAM16(unk_E3143_ADDRESS)
#define unk_E31FF_ADDRESS 0xE31FFu
#define unk_E31FF RAM8(unk_E31FF_ADDRESS)
#define unk_E3200_ADDRESS 0xE3200u
#define unk_E3200 RAM8(unk_E3200_ADDRESS)
#define unk_E3201_ADDRESS 0xE3201u
#define unk_E3201 RAM8(unk_E3201_ADDRESS)
#define unk_E3202_ADDRESS 0xE3202u
#define unk_E3202 RAM8(unk_E3202_ADDRESS)
#define unk_E3203_ADDRESS 0xE3203u
#define unk_E3203 RAM8(unk_E3203_ADDRESS)
#define unk_E3204_ADDRESS 0xE3204u
#define unk_E3204 RAM8(unk_E3204_ADDRESS)
#define unk_E3205_ADDRESS 0xE3205u
#define unk_E3205 RAM16(unk_E3205_ADDRESS)
#define unk_E3207_ADDRESS 0xE3207u
#define unk_E3207 RAM16(unk_E3207_ADDRESS)
#define unk_E3209_ADDRESS 0xE3209u
#define unk_E3209 RAM16(unk_E3209_ADDRESS)
#define unk_E320B_ADDRESS 0xE320Bu
#define unk_E320B RAM8(unk_E320B_ADDRESS)
#define unk_E40C0_ADDRESS 0xE40C0u
#define unk_E40C0 RAM16(unk_E40C0_ADDRESS)
#define unk_E40C2_ADDRESS 0xE40C2u
#define unk_E40C2 RAM16(unk_E40C2_ADDRESS)
#define unk_E4160_ADDRESS 0xE4160u
#define unk_E4160 RAM16(unk_E4160_ADDRESS)
#define unk_E422C_ADDRESS 0xE422Cu
#define unk_E422C RAM16(unk_E422C_ADDRESS)
#define unk_E42EC_ADDRESS 0xE42ECu
#define unk_E42EC RAM16(unk_E42EC_ADDRESS)
#define unk_E43AC_ADDRESS 0xE43ACu
#define unk_E43AC RAM16(unk_E43AC_ADDRESS)
#define unk_E446C_ADDRESS 0xE446Cu
#define unk_E446C RAM16(unk_E446C_ADDRESS)
#define unk_E4780_ADDRESS 0xE4780u
#define unk_E4780 RAM16(unk_E4780_ADDRESS)
#define unk_E4782_ADDRESS 0xE4782u
#define unk_E4782 RAM16(unk_E4782_ADDRESS)
#define unk_E4786_ADDRESS 0xE4786u
#define unk_E4786 RAM16(unk_E4786_ADDRESS)
#define unk_E47E4_ADDRESS 0xE47E4u
#define unk_E47E4 RAM16(unk_E47E4_ADDRESS)
#define unk_E47E6_ADDRESS 0xE47E6u
#define unk_E47E6 RAM16(unk_E47E6_ADDRESS)
#define unk_E4820_ADDRESS 0xE4820u
#define unk_E4820 RAM16(unk_E4820_ADDRESS)
#define unk_E4822_ADDRESS 0xE4822u
#define unk_E4822 RAM16(unk_E4822_ADDRESS)
#define unk_E4826_ADDRESS 0xE4826u
#define unk_E4826 RAM16(unk_E4826_ADDRESS)
#define unk_E4828_ADDRESS 0xE4828u
#define unk_E4828 RAM16(unk_E4828_ADDRESS)

/* the program ROM's tables */
#define rom_02500_ADDRESS 0x02500u
#define rom_02500 ROM16(rom_02500_ADDRESS)
#define rom_02B64_ADDRESS 0x02B64u
#define rom_02B64 ROM8(rom_02B64_ADDRESS)
#define rom_05D4D_ADDRESS 0x05D4Du
#define rom_05D4D ROM8(rom_05D4D_ADDRESS)
#define rom_10000_ADDRESS 0x10000u
#define rom_10000 ((const uint16_t *)rom_at(rom_10000_ADDRESS))
#define rom_20000_ADDRESS 0x20000u
#define rom_20000 ((const uint16_t *)rom_at(rom_20000_ADDRESS))
#define rom_20028_ADDRESS 0x20028u
#define rom_20028 ROM16(rom_20028_ADDRESS)
#define rom_2002A_ADDRESS 0x2002Au
#define rom_2002A ROM16(rom_2002A_ADDRESS)
#define rom_30000_ADDRESS 0x30000u
#define rom_30000 ((const uint16_t *)rom_at(rom_30000_ADDRESS))
#define rom_50000_ADDRESS 0x50000u
#define rom_50000 ((const uint8_t *)rom_at(rom_50000_ADDRESS))
#define rom_60000_ADDRESS 0x60000u
#define rom_60000 ((const uint16_t *)rom_at(rom_60000_ADDRESS))
#define rom_70000_ADDRESS 0x70000u
#define rom_70000 ((const uint16_t *)rom_at(rom_70000_ADDRESS))
#define rom_707E1_ADDRESS 0x707E1u
#define rom_707E1 ROM16(rom_707E1_ADDRESS)
#define rom_708D6_ADDRESS 0x708D6u
#define rom_708D6 ROM16(rom_708D6_ADDRESS)
#define rom_715FC_ADDRESS 0x715FCu
#define rom_715FC ROM8(rom_715FC_ADDRESS)
#define rom_715FD_ADDRESS 0x715FDu
#define rom_715FD ROM8(rom_715FD_ADDRESS)
#define rom_71608_ADDRESS 0x71608u
#define rom_71608 ROM16(rom_71608_ADDRESS)
#define rom_71626_ADDRESS 0x71626u
#define rom_71626 ROM16(rom_71626_ADDRESS)
#define rom_717CF_ADDRESS 0x717CFu
#define rom_717CF ROM16(rom_717CF_ADDRESS)
#define rom_717D1_ADDRESS 0x717D1u
#define rom_717D1 ROM16(rom_717D1_ADDRESS)

/* the board's registers */
#define sprite_ram_F8000 0xF8000u
#define dma_F9000 0xF9000u
#define dma_F9002 0xF9002u
#define dma_F9004 0xF9004u
#define dma_F9008 0xF9008u
#define video_control_F9800 0xF9800u

/* the main program's structures */
#pragma pack(push, 1)
#pragma pack(pop)



/* main_00.c: the main program's functions, part 00 (in the order of their addresses) */
void vector_255(uint16_t aw, uint16_t *p_ss, uint32_t *p_direction);
uint32_t sub_0041C(uint16_t bw, uint32_t direction);
void sub_00478(void);
void error_screen(void);
void sub_00500(void);
void sub_00507(uint8_t aw);
void sub_0050C(uint8_t aw);
uint16_t sub_00511(void);
void sub_00526(void);
void sub_0052D(void);
void sub_0054C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_005A4(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0065A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void irq_vblank(void);
void irq_1(void);
void irq_unused(void);
void irq_raster(void);
void sub_00E11(void);
void sub_00E21(void);
void sub_00E29(void);
void sub_00E31(void);
void sub_00E39(void);
void sub_00E41(void);
void sub_00E49(void);
void sub_00E51(uint16_t aw, uint16_t cw, uint16_t bw);
uint16_t sub_00E9A(uint16_t bw, uint16_t ix, uint16_t ds1, uint32_t direction);
void sub_0103C(uint16_t aw, uint16_t dw, uint16_t ix, uint16_t iy, uint16_t ds1, uint32_t direction, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_bp);
uint16_t sub_01086(uint16_t aw, uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ds1);
void sub_010B7(uint16_t aw, uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ds1);
uint16_t sub_010E2(uint16_t aw, uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ds1);
uint16_t sub_0110F(uint16_t aw, uint16_t dw, uint16_t bw, uint16_t ds1);
uint16_t sub_0111A(uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ix, uint16_t ds1);
void sub_01156(uint32_t direction, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry);
void sub_01166(uint16_t aw, uint32_t direction, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ix, uint32_t *p_carry);
void sub_011B1(uint16_t ix, uint16_t ds1, uint32_t direction, uint16_t *p_dw, uint16_t *p_bw);
uint16_t sub_011E0(uint16_t aw, uint16_t dw, uint16_t bw, uint16_t ds1);
uint16_t sub_01261(uint16_t aw, uint16_t dw, uint16_t bw);
void sub_0128A(uint16_t *p_aw, uint16_t *p_ix);
void sub_01374(void);
void sub_013A0(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp);
void sub_013D4(uint16_t aw, uint16_t bp, uint16_t *p_dw, uint16_t *p_bw);
void sub_013F3(uint16_t bp, uint16_t ix, uint16_t ds1);
void sub_014A5(uint16_t aw, uint16_t cw, uint16_t bp);
void sub_014D4(uint16_t aw, uint16_t cw, uint16_t bp);
void sub_014E7(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw);
void sub_014FF(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw);
void sub_0151A(uint16_t aw, uint16_t cw, uint16_t bp, uint16_t *p_bw, uint16_t *p_ds1);
uint16_t sub_01538(uint16_t aw, uint16_t bp);
void sub_0154A(uint16_t bw, uint16_t bp, uint16_t *p_aw, uint16_t *p_cw);
void sub_01575(uint16_t bp, uint32_t direction, uint16_t *p_cw, uint16_t *p_bw);
void sub_015A1(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp);
uint16_t sub_01616(uint16_t aw, uint16_t dw, uint16_t bp);
void sub_0162A(uint16_t bp, uint16_t *p_dw, uint16_t *p_bw);
void sub_0163A(void);
void sub_0163D(uint16_t aw);
void sub_01653(uint16_t aw);
uint32_t sub_01657(void);
void sub_016DA(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_zero);
void sub_017B2(uint16_t *p_aw, uint32_t *p_carry);
void irq_sound_reply(void);
uint32_t sub_01832(uint16_t aw);
void sub_0183A(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_zero);
uint32_t sub_01865(uint8_t aw);
void sub_018BE(void);
void sub_019FD(uint32_t carry);
void sub_01A65(uint16_t bp);
void sub_01A82(void);
void sub_01AC8(void);
uint16_t sub_01B4D(uint8_t bw);
uint32_t sub_01B74(void);
void sub_01BC0(uint16_t *p_bw, uint32_t *p_carry);
uint32_t sub_01C09(void);
void sub_01C18(uint16_t bp);
void sub_01C3A(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp);
void sub_01C59(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp);
void sub_01D23(uint16_t dw, uint16_t bw, uint16_t ds1, uint32_t direction);
uint16_t sub_01D32(uint16_t aw, uint16_t dw, uint16_t bw, uint16_t ds1, uint32_t direction);
void sub_01D79(uint16_t dw, uint16_t bw, uint16_t ds1, uint32_t direction);
void sub_01DF3(uint8_t aw, uint16_t ds1, uint32_t direction, uint16_t *p_dw, uint16_t *p_bw);
uint16_t sub_01E1E(void);
void sub_01E58(uint32_t direction);
void sub_01F1A(uint32_t direction);
uint16_t sub_01F68(uint16_t bp, uint32_t direction);
void sub_01FEF(uint16_t bp, uint16_t ix, uint16_t ds1, uint32_t direction);
void sub_01FFB(uint16_t bp, uint16_t ix, uint16_t ds1, uint32_t direction);
void sub_0200A(uint16_t aw, uint16_t bp, uint16_t ix, uint16_t ds1, uint32_t direction);
void sub_0202D(void);
void sub_0202E(uint16_t bp, uint16_t ix, uint16_t ds1, uint32_t direction);
void sub_02041(uint16_t bp, uint16_t ix, uint16_t ds1, uint32_t direction);
void sub_02077(uint16_t aw, uint16_t ds1, uint32_t direction, uint16_t *p_iy, uint32_t *p_carry);
uint16_t sub_020CB(uint16_t aw);
void sub_02111(uint16_t dw, uint16_t *p_aw, uint16_t *p_bp);
void sub_02158(uint16_t aw, uint8_t cw, uint16_t dw, uint16_t *p_bw, uint16_t *p_bp);
void sub_02181(uint16_t aw, uint8_t dw);
uint16_t sub_02192(void);
void sub_021AE(uint16_t bp);
void sub_021C2(uint8_t cw, uint16_t ds1, uint16_t *p_bw, uint16_t *p_bp);
void sub_021E4(uint16_t bw, uint16_t ds1);
void sub_02203(uint16_t dw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp);
uint16_t sub_02260(uint16_t aw, uint16_t dw);
void sub_02297(uint16_t *p_aw, uint16_t *p_bp);
void sub_022CD(uint16_t ds1);
void sub_022EA(uint16_t dw, uint16_t ix, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp);
uint16_t sub_02300(uint16_t aw, uint16_t dw, uint16_t ix);
void sub_0232A(uint16_t *p_aw, uint16_t *p_bp);
void sub_02360(uint32_t direction);
uint16_t sub_0237E(uint32_t direction);
void sub_023A3(uint16_t cw, uint16_t dw, uint16_t ix, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp);
void sub_02418(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_0261E(uint32_t direction);
void sub_02763(uint16_t cw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry);
void sub_02774(uint16_t cw, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry);
void sub_027CE(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02861(uint32_t direction, uint16_t *p_aw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0287D(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_028F9(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02953(void);
void sub_02954(uint16_t *p_ds1, uint32_t *p_carry);
void sub_029E4(void);
void sub_02A7A(uint8_t aw, uint16_t *p_bw, uint32_t *p_zero);

/* main_01.c: the main program's functions, part 01 (in the order of their addresses) */
void sub_02A9B(void);
void sub_02AB8(uint16_t bw, uint32_t direction);
void sub_02B08(uint8_t cw, uint16_t *p_bw, uint16_t *p_bp);
uint16_t sub_02BC9(void);
void sub_02C3E(uint16_t cw, uint16_t *p_bw, uint16_t *p_bp);
void sub_02C6D(uint16_t bw, uint16_t ds1);
void sub_02C8D(uint8_t aw, uint16_t bw, uint16_t ds1);
void sub_02CB4(uint16_t bw, uint16_t ds1, uint16_t *p_cw, uint32_t *p_carry);
void sub_02D01(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02D2A(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
uint32_t sub_02D52(void);
void sub_02DB4(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02E76(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02EA9(void);
void sub_02EC7(uint16_t *p_bp, uint16_t *p_ds1);
void sub_02EF1(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02F04(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02F15(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02F1F(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02F29(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02F33(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02F3D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02F66(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02F79(uint16_t *p_bp, uint16_t *p_ds1);
void sub_02F9E(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_02FAC(uint16_t *p_bp, uint16_t *p_ds1);
void sub_02FD6(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0300D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0305C(void);
void sub_03070(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_030BF(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0310A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0315C(uint16_t *p_bp, uint16_t *p_ds1);
void sub_031A4(uint16_t *p_bp, uint16_t *p_ds1);
void sub_031EB(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0322B(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_03265(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint32_t sub_036EA(uint8_t cw);
void sub_036F7(uint8_t cw);
void sub_0370D(uint8_t cw);
void sub_0371A(uint16_t *p_cw, uint16_t *p_bw, uint32_t *p_carry);
uint16_t sub_03730(uint8_t aw, uint16_t cw);
uint16_t sub_03758(uint16_t aw, uint16_t cw);
void sub_03771(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw);
void sub_037BB(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_03919(uint16_t ix, uint16_t *p_bw, uint16_t *p_bp);
void sub_0395E(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t *p_bw, uint16_t *p_bp);
void sub_0399F(uint16_t ix, uint16_t iy);
void sub_039C3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow);
void sub_03C9A(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_direction);
uint16_t sub_03CCA(uint16_t aw);
uint16_t sub_0417B(uint16_t aw, uint16_t cw);
void sub_041AF(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw);
uint16_t sub_041C9(uint16_t aw, uint16_t cw);
void sub_04271(uint16_t aw);
uint16_t sub_04292(void);
uint16_t sub_042C0(uint16_t cw);
void sub_04576(uint8_t aw, uint16_t bp);
void sub_0457F(uint8_t aw, uint16_t bp);
void sub_045F9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_04624(uint16_t *p_bw, uint16_t *p_bp);
void sub_0464D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_04699(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0477C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_047D0(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_047E8(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_04801(uint8_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1);
void sub_0481C(void);
void sub_0481D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_04836(uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_04874(uint16_t bw);
void sub_0489B(void);
void sub_048A1(void);
void sub_048B8(uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_048E1(void);
void sub_04A3B(uint16_t dw, uint16_t ix, uint16_t *p_bw, uint16_t *p_ds1);
void sub_04A50(uint16_t ix, uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1);
void sub_04A66(uint16_t *p_bw, uint16_t *p_ds1);
void sub_04A77(uint16_t ix, uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1);
void sub_04A93(uint16_t ix, uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1);
void sub_04ACB(uint16_t ix, uint16_t *p_bw, uint16_t *p_ds1);
void sub_04B58(void);
void sub_04B97(uint16_t ix, uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1);
uint32_t sub_04D87(uint16_t ds1);
void sub_04D9D(void);
void sub_04DB8(uint16_t bp);
void sub_04DDA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_04DF5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_04E84(uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1);
void sub_04E9A(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
uint32_t sub_04EFF(void);
uint32_t sub_04F21(void);
uint32_t sub_04F23(void);
void sub_04F7C(uint16_t *p_bp, uint32_t *p_carry);
uint32_t sub_04F9B(uint16_t bp);
void sub_04FA6(uint16_t *p_bp, uint32_t *p_carry);
void sub_04FDE(void);
void sub_04FF9(uint16_t bp);
uint16_t sub_0504A(uint16_t bw);
uint16_t sub_0506C(void);
void sub_055B4(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_055F5(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_056F5(void);
void sub_0571D(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_05751(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0585C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0589A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_058BC(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_058DC(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_05905(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_05917(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0594B(uint16_t *p_bw, uint16_t *p_bp);
void sub_0596B(uint16_t *p_bw, uint16_t *p_bp);
void sub_0597A(uint16_t aw, uint16_t dw);
void sub_059F2(void);
void sub_05A26(void);
void sub_05A48(uint16_t dw);
void sub_05A4D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_05B31(uint16_t bw, uint16_t iy, uint16_t ds1);
void sub_05C57(void);

/* main_02.c: the main program's functions, part 02 (in the order of their addresses) */
void sub_05C78(uint16_t aw, uint16_t iy, uint16_t ds1);
void sub_05CD0(uint16_t *p_iy, uint16_t *p_ds1);
uint16_t sub_05D05(void);
uint16_t sub_06068(void);
uint16_t sub_06356(void);
uint16_t sub_066E4(void);
void sub_066F5(uint16_t *p_aw, uint32_t *p_carry);
void sub_0671C(uint32_t direction);
void sub_0684F(void);
void sub_06865(void);
void sub_0687B(void);
void sub_06891(void);
void sub_068F4(uint16_t ix, uint16_t ds1);
void sub_06951(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_0697B(void);
void sub_06993(void);
void sub_069A2(uint16_t ix, uint16_t ds1);
void sub_06B1D(void);
uint16_t sub_06B53(void);
void sub_06E7B(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw);
void sub_06EC5(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw);
void sub_06F0A(uint16_t ix, uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw);
void sub_06F22(void);
void sub_06F62(uint16_t aw, uint16_t dw);
uint16_t sub_06FDF(uint16_t cw, uint16_t bw);
void sub_07027(uint16_t aw, uint16_t dw);
uint16_t sub_0704D(uint32_t direction);
void sub_07131(uint16_t bp);
void sub_0713B(uint16_t ix, uint16_t ds1, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp);
void sub_0715B(uint16_t bp, uint16_t ix, uint16_t ds1);
void sub_07339(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0735F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07381(uint16_t dw, uint16_t ds1, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp);
void sub_073DD(uint16_t iy, uint16_t *p_bw, uint16_t *p_bp);
uint16_t sub_07447(uint32_t direction);
void sub_0749D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07553(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07594(void);
void sub_075A8(uint16_t *p_bp, uint16_t *p_ds1);
void sub_075CF(void);
void sub_075E3(uint16_t *p_bp, uint16_t *p_ds1);
void sub_07612(void);
void sub_07626(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07685(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0769A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_076B4(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_076FE(void);
void sub_07712(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07715(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0772F(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_07752(uint16_t cw);
void sub_07779(void);
uint16_t sub_0778C(void);
uint16_t sub_077B2(void);
void sub_077C4(void);
void sub_077C5(void);
void sub_077D8(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07823(uint16_t *p_bw, uint16_t *p_bp);
void sub_07865(void);
void sub_07884(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_078EB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07959(uint16_t *p_bw, uint16_t *p_bp);
void sub_0797E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0799E(uint16_t *p_bw, uint16_t *p_bp);
void sub_079C7(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_079DE(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07A92(uint16_t *p_bw, uint16_t *p_bp);
void sub_07AD9(uint16_t *p_bw, uint16_t *p_bp);
void sub_07B20(uint16_t *p_bw, uint16_t *p_bp);
void sub_07B67(uint16_t *p_bw, uint16_t *p_bp);
void sub_07BAE(void);
void sub_07BBA(void);
void sub_07BCD(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07C95(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07CFA(void);
void sub_07D0D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07D2F(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_07EE1(void);
uint32_t sub_07EE9(void);
void sub_07F0F(uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ix, uint16_t ds1);
void sub_07F31(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_08109(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0816C(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0817E(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_081FF(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_08205(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_08231(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0828F(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_082E2(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_082EF(uint16_t *p_bw, uint16_t *p_bp);
void sub_08309(uint16_t *p_bw, uint16_t *p_bp);
void sub_08394(uint16_t *p_bw, uint16_t *p_bp);
void sub_083F7(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0847B(uint16_t *p_bw, uint16_t *p_bp);
void sub_08485(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0849C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_084E5(uint32_t carry, uint16_t *p_bw, uint16_t *p_ds1);
void sub_085A0(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_08BBC(uint16_t bw, uint16_t ix, uint16_t ds1, uint32_t direction);
void sub_08BD8(uint16_t aw, uint16_t ix, uint16_t ds1, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp);
void sub_08C2A(uint16_t aw, uint16_t ix, uint16_t *p_dw, uint32_t *p_zero);
uint16_t sub_08E73(void);
uint16_t sub_08E7A(uint16_t bw, uint16_t ds1);
void sub_08EFB(uint16_t ix, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_08F4D(uint16_t cw, uint16_t ix);
void sub_08FF1(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0901D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0906A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09084(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_090A4(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09120(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09151(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0918C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_091DB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09201(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0922F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09264(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_0928A(uint16_t aw, uint16_t cw);
void sub_092B7(uint16_t cw, uint16_t bw, uint16_t bp, uint16_t ix, uint16_t iy);
void sub_09301(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);

/* main_03.c: the main program's functions, part 03 (in the order of their addresses) */
void sub_09521(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0952D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_097C6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09804(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09840(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09863(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_098BF(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
uint16_t sub_098C5(uint16_t ix, uint16_t ds1, uint32_t direction);
void sub_0992B(uint16_t *p_bw, uint16_t *p_bp);
void sub_0996F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09994(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_099BC(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_099FF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09A7B(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09C6A(uint16_t ds1, uint16_t *p_bw, uint16_t *p_bp);
void sub_09DB6(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09E01(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09E13(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09E4B(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09E5D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09EC4(void);
uint16_t sub_09EDC(void);
uint16_t sub_09EF9(void);
void sub_09F24(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_09F38(void);
uint16_t sub_09F4B(void);
void sub_0A06F(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_0A1A9(uint16_t ix, uint16_t ds1, uint32_t direction);
void sub_0C285(uint16_t *p_bw, uint16_t *p_bp);
void sub_0C2B9(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0C756(void);
void sub_0C76F(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_0C80A(void);
void sub_0C8D1(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0CE46(void);
void sub_0CE5D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0CE90(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0CEA1(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0CF19(uint16_t *p_bp, uint16_t *p_ds1);
void sub_0CF6D(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0CF9E(uint16_t *p_bw, uint16_t *p_bp);
void sub_0CFBE(uint16_t *p_bw, uint16_t *p_bp);
uint16_t sub_0D51A(void);
uint16_t sub_0D54D(void);
uint16_t sub_0D580(void);
uint16_t sub_0D596(void);
uint16_t sub_0D611(void);
void sub_0D622(uint16_t *p_bp, uint16_t *p_ds1);
void sub_0D685(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_0D6C8(uint16_t aw, uint16_t cw, uint16_t bp, uint16_t ix, uint16_t iy);
void sub_0D76A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0D770(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0D7D3(void);
void sub_0D824(uint16_t aw, uint16_t cw);
void sub_0D87A(uint32_t direction);
void sub_0D8C0(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0D8E7(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0D90E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0D93A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0F56A(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_0F5A5(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_0F5CF(uint16_t *p_ds1, uint32_t *p_carry);
void sub_0F60E(uint16_t ds1, uint16_t *p_aw, uint32_t *p_carry);
uint16_t sub_0F747(uint16_t ds1);
uint16_t sub_0F77A(uint16_t ds1);
void sub_0F795(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0F8BD(uint16_t bp, uint16_t ix, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_0F901(uint16_t bp, uint16_t ix, uint16_t *p_bw, uint32_t *p_carry);
void sub_0F909(uint16_t bp, uint16_t ix, uint16_t *p_bw, uint32_t *p_carry);
uint32_t sub_0F93E(uint16_t bp);
uint32_t sub_0F992(uint16_t ix);
void sub_0F9C3(uint16_t ix, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry);
uint32_t sub_0F9E7(uint16_t ix);
void sub_0FA54(uint16_t aw, uint16_t cw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_0FA6E(uint16_t ix, uint16_t iy, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_0FB28(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry);
uint16_t sub_0FB7B(uint16_t cw, uint16_t bw);
uint16_t sub_0FBDF(uint32_t direction);
void sub_0FBF6(uint32_t direction, uint16_t *p_bw, uint16_t *p_ds1);
void sub_0FC22(uint16_t aw, uint16_t *p_bw, uint16_t *p_ds1);
uint16_t sub_0FC6D(uint8_t aw, uint16_t bw);
void sub_0FC81(uint8_t bw, uint16_t *p_cw, uint16_t *p_ix);
void sub_11263(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_112F5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1140A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1140F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_11456(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_11520(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1154D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_115E1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_11624(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_116BE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_116DB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_11D02(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_11D26(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_11D67(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_11DA5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_11E97(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_11F83(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_11FC1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12013(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12046(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12170(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_121A0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_123E6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12410(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1249B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_124DE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12BDC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12C2C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12C4F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12C7C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12C88(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12CAB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12CB0(uint16_t aw, uint32_t carry, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12D16(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12D35(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12D51(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12D5D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12E2D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);

/* main_04.c: the main program's functions, part 04 (in the order of their addresses) */
void sub_12E50(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12E63(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12EA0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_12EBF(void);
void sub_1309E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_130C6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_130DD(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13164(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_131A5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_131E5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13264(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_132AD(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_132D8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_133EC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13416(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13440(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_134B4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_134BF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_134E1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_134FA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
uint16_t sub_13658(uint32_t dw);
uint16_t sub_13686(uint16_t aw, uint32_t dw);
void sub_1370D(uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry);
void sub_13725(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry);
uint16_t sub_1373D(void);
uint16_t sub_13746(void);
uint16_t sub_13755(void);
uint16_t sub_1375E(void);
void sub_1376D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_1378F(void);
void sub_13798(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_137A0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_137A5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_137B0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_137D9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1385F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13882(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1391A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1392C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13955(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13981(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_139A3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_139EB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13A14(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13A77(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13AB1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_13B21(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_152DF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_15375(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_15474(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_15479(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_154C0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1557D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_15631(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_1570E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1572B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_15D3B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_15DA0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_15DDE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1626D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1628D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_162AC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16318(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_163AE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_163CB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16441(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16480(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_164D4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16500(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16548(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16565(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_165F5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16647(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16696(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_166AD(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1670F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16736(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_167AC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_167F3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16A6C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16A8B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16D3E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16D89(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16DAC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16DE0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16E03(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16EAC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_16EF9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1705A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17078(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_170CF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17119(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17171(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17199(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_171B0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17237(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17254(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17350(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17372(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1738E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_173D4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_173F6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17413(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1745D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17470(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_174A3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_174B6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17503(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17516(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_17580(void);
uint32_t sub_1762C(void);
void sub_17654(void);
uint16_t sub_17675(void);
uint16_t sub_17694(void);
uint16_t sub_17697(uint16_t aw);
uint16_t sub_176A9(void);
uint16_t sub_176BE(void);
uint16_t sub_176E9(void);
uint16_t sub_17739(void);
void sub_17747(void);

/* main_05.c: the main program's functions, part 05 (in the order of their addresses) */
void sub_17756(uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry);
void sub_1776E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry);
uint16_t sub_17786(void);
uint16_t sub_1778F(void);
uint16_t sub_1779E(void);
void sub_17821(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17846(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
uint16_t sub_1791E(void);
uint16_t sub_17927(void);
void sub_1797D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17985(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17990(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_179B9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17A2D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17A50(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17C8C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17CD8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17D68(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17DAF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_17F25(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_17F33(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_17F3E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_17F5E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_17F7F(void);
void sub_17F98(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_1800A(void);
uint16_t sub_18023(void);
uint16_t sub_18039(uint16_t ds1);
void sub_180D4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_180F9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_18118(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_1952B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_195BC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_196B6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_19702(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_197D9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_19806(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1989A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_19984(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_199C2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1A014(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1A01F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1A0B7(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1A518(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1A57C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1B2CC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1B30F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
uint16_t sub_1B673(uint32_t dw);
uint16_t sub_1B68B(uint16_t aw, uint32_t dw);
void sub_1B69B(uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry);
void sub_1B6B3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry);
uint16_t sub_1B6E3(void);
uint16_t sub_1B71B(void);
void sub_1B743(void);
void sub_1B754(void);
void sub_1B767(void);
void sub_1B779(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1B786(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1B791(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1B82E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1B851(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1CD5B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1CDEC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1CEE6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1CEEB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1CF32(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1D1D8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1D1F5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1D344(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1D38A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1D437(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_1D459(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_1D469(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_1D48B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_1D498(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_1D533(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1D565(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1E476(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1E4BB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1E52F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1E570(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1E5F7(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1E6D3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1E6EF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1E889(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1E8C8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1E9F3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EA13(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EA9D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EAF7(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
uint16_t sub_1ECE8(void);
void sub_1ED40(uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry);
uint16_t sub_1ED70(void);
uint16_t sub_1ED83(void);
uint16_t sub_1ED92(void);
void sub_1EDA3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EDA8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EDDC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EEE0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EEF2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EF1B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EF47(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EF69(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_1EFB1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1EFDA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F03D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F089(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F0F9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F1A4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F1DF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F2FA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F35A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F383(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F3B6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F41A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F431(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F4A1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F4A7(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F4DA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F55C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);

/* main_06.c: the main program's functions, part 06 (in the order of their addresses) */
void sub_1F594(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
uint16_t sub_1F5DF(void);
void sub_1F69D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F6EC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F78D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F7FE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_1F92D(uint16_t *p_bw, uint16_t *p_bp);
void sub_1F959(uint16_t *p_bw, uint16_t *p_bp);
void sub_1F98B(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_1F998(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_1F99D(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_1F9AA(void);
void sub_1F9E7(uint16_t ds1, uint16_t *p_aw, uint16_t *p_dw);
uint16_t sub_1FA16(void);
uint16_t sub_1FA53(void);
void sub_20000(void);
void sub_20030(uint32_t bw, uint32_t direction);
void sub_20048(uint32_t bw, uint32_t direction);
void sub_20060(uint32_t direction);
void sub_20078(uint32_t dw, uint32_t direction, uint16_t *p_aw, uint16_t *p_ds1);
void sub_2008D(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_20116(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1);
void sub_20188(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1);
void sub_201CC(uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1);
uint16_t sub_20225(void);
void sub_20233(uint16_t *p_ix, uint16_t *p_ds1);
uint16_t sub_20266(uint16_t bw);
uint32_t sub_20277(uint16_t bp);
void sub_20298(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow);
void sub_202A3(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow);
void sub_202D6(uint16_t aw);
void sub_202E8(uint16_t ix, uint16_t ds1, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry);
void sub_20324(void);
uint16_t sub_20331(uint16_t aw);
uint16_t sub_20366(void);
void sub_20389(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1);
void sub_203A7(uint16_t ix, uint16_t ds1, uint16_t *p_bw, uint16_t *p_bp);
uint32_t sub_2041E(void);
void sub_20496(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_204C6(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_204D8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_205D8(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_20620(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_20633(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_2065C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_20698(void);
uint16_t sub_209B0(uint16_t aw, uint16_t cw);
uint16_t sub_209B3(uint16_t aw, uint16_t cw, uint16_t ix);
uint16_t sub_209C2(uint16_t aw, uint16_t cw);
uint16_t sub_209C7(uint16_t aw, uint16_t cw);
void sub_20A7A(uint16_t bp, uint16_t ix, uint16_t ds1);
void sub_20B17(uint16_t bp, uint16_t ix, uint16_t ds1);
uint16_t sub_20B36(uint16_t ix, uint16_t iy, uint16_t ds1);
uint32_t sub_20B6C(uint16_t aw, uint16_t bp);
void sub_20BAC(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t iy);
void sub_20BC9(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t iy);
uint16_t sub_20BE2(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t iy);
void sub_20C11(uint16_t *p_bp, uint16_t *p_ds1);
void sub_20C51(uint16_t bp);
void sub_20CB4(uint8_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_20CE9(uint8_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_20D26(uint8_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_20D97(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_20DC1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
uint32_t sub_20E05(void);
void sub_20E89(uint16_t bp, uint16_t *p_ix, uint32_t *p_carry);
uint32_t sub_20EC2(uint16_t bp);
void sub_20F6F(uint32_t direction);
void sub_20F72(uint16_t iy, uint32_t direction);
void sub_20F89(uint32_t direction);
void sub_21123(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1);
uint16_t sub_2113A(void);
uint32_t sub_2114F(void);
void sub_211C5(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry, uint32_t *p_direction);
void sub_2120E(uint16_t aw, uint16_t cw, uint16_t *p_ix, uint32_t *p_carry);
void sub_2123A(uint16_t aw, uint16_t ix, uint16_t *p_iy, uint32_t *p_carry);
uint32_t sub_2124B(uint16_t cw, uint16_t ix);
void sub_2125D(uint16_t aw, uint16_t cw, uint16_t dw, uint16_t bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_21292(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_212CD(uint16_t aw, uint16_t cw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_212F0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_212FE(uint16_t *p_bw, uint16_t *p_ds1);
void sub_2133E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_213DF(uint16_t aw);
void sub_21415(void);
void sub_2141C(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_21529(uint16_t *p_bw, uint16_t *p_bp);
void sub_21538(uint16_t *p_bw, uint16_t *p_bp);
void sub_21572(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_216F6(uint16_t *p_ds1, uint32_t *p_carry);
void sub_21715(uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_21721(uint16_t cw, uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_21753(uint16_t *p_aw, uint32_t *p_carry);
void sub_21757(void);
void sub_21783(uint16_t *p_aw, uint16_t *p_cw);
void sub_217B7(void);
void sub_217DA(uint16_t ix, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry);
void sub_218A4(uint16_t ix, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry);
void sub_2190E(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1);
void sub_21921(uint16_t *p_aw, uint16_t *p_ds1);
void sub_2192D(uint16_t ds1);
uint16_t sub_21941(uint16_t ds1);
void sub_21978(uint16_t *p_aw, uint32_t *p_carry);
uint16_t sub_219F5(uint16_t aw, uint32_t dw);
void sub_21A0E(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_21A36(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_ds1);
void sub_227F6(uint16_t *p_bw, uint32_t *p_zero);
void sub_22824(uint16_t *p_bw, uint16_t *p_bp);
void sub_2288C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_228AE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_228E3(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_228FA(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_22944(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_22976(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_23E90(uint16_t *p_bw, uint16_t *p_bp);
void sub_23ECB(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_249DB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_24A4B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_24A77(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_24CFF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);

/* main_07.c: the main program's functions, part 07 (in the order of their addresses) */
void sub_24E8A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_24F26(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_24F3F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_24F93(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_24FAE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_24FFC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2509F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_250E9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25148(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_251CB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2521F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2523A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25288(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2534F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2539D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25464(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_254B5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25526(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2559A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25654(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25699(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25712(uint16_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25760(uint16_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25820(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25865(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25BB2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25D36(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25D75(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25EB6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25F10(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25F5D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25F95(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_25FEA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26007(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2610E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26150(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26192(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_261D4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26216(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_262FC(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26349(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2639F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_263E2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26544(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26553(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26562(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
uint32_t sub_26571(void);
void sub_265A6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_265F6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26644(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_266F0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26743(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2675D(uint16_t *p_bw, uint16_t *p_ds1);
void sub_267D6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_26809(uint16_t *p_bw, uint16_t *p_ds1);
void sub_2683C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint32_t sub_2686D(uint32_t bw);
void sub_2689C(void);
void sub_26942(uint16_t *p_bw, uint32_t *p_carry);
void sub_26994(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_269DB(void);
void sub_26C8B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_26CE6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_28327(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_28365(uint16_t *p_bw, uint16_t *p_bp);
void sub_2842B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_28D3E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_28D6C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_290A2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_290D9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_29110(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_29147(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2917E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_29238(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2928B(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_29740(uint16_t aw);
void sub_29EC6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_29EFA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_29F28(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_2A342(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_2CBBB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CBC1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
uint16_t sub_2CC23(void);
void sub_2CDA3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_2CDB7(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_2CDE3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CDFA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CE06(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CE29(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CE40(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CE57(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CE76(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CEA3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CF2B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CF67(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CFB0(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2CFE3(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D025(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D035(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D163(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D16F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D1AF(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D1C1(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D2F8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D329(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D32E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D35E(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D370(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D3C3(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D41D(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D427(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D467(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D483(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D4D2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D4E4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D681(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D6CB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D710(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D88A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D8BB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);

/* main_08.c: the main program's functions, part 08 (in the order of their addresses) */
void sub_2D8EC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D925(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2D96C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DA9A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DAF9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DB37(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DB83(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DBC8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DBDE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DBF6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DD20(uint16_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DD52(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DD92(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DDB3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DED0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DED5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DEE1(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DEE4(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DF18(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DF4D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DF63(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DF68(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2DFAA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E01A(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E058(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E074(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E093(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E0DE(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E0FA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E143(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E165(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E180(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E1AF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E1D3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_2E1E4(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_2E225(uint16_t *p_bw, uint16_t *p_bp);
void sub_2E254(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_2E280(uint16_t aw);
uint16_t sub_2E2AB(void);
void sub_2E2F1(void);
uint16_t sub_2E329(void);
void sub_2E347(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_2E5E0(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_2E5F8(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction);
void sub_2E608(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction);
void sub_2E618(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_2E67A(uint16_t bp, uint16_t *p_aw, uint16_t *p_bw);
uint32_t sub_2E694(uint16_t bp);
void sub_2E6AA(uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry);
void sub_2E708(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1);
void sub_2E746(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1);
void sub_2E784(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1);
void sub_2E7C2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1);
void sub_2E801(uint16_t ix);
void sub_2E81F(uint8_t aw);
void sub_2E832(void);
void sub_2E858(void);
void sub_2E86D(void);
void sub_2E881(uint16_t bp);
void sub_2E896(uint16_t bp);
void sub_2E8A9(void);
void sub_36A0F(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_36A76(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36AA2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36AA5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36AD3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36BB3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36C13(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36C56(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36CAC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36E5C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36EB2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36EDF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36F31(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36FAC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_36FFF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_37033(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_37081(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_370BC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3730D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_37337(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3735E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3737B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_373EA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_37432(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3745B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_37492(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_37AF3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_37B1B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_37B71(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_37BB7(uint16_t *p_aw, uint16_t *p_cw);
void sub_37BDB(uint16_t aw, uint16_t cw);
uint16_t sub_37BF6(void);
void sub_37C01(void);
void sub_37D7D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_37DEB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_37E05(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_37E39(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_37E53(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_37E6D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_37EBB(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_37ED5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_37EEF(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3800D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_38041(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_38051(uint16_t *p_ds1, uint32_t *p_carry);
void sub_39DAA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
uint16_t sub_39DFC(void);
void sub_39F27(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_39F3E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3A2AD(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3A2E3(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3A430(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3A44C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3A566(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3A5C2(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3A5F9(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3A613(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_3A78B(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3A824(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry, uint32_t *p_direction);

/* main_09.c: the main program's functions, part 09 (in the order of their addresses) */
void sub_3A849(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3A9A5(void);
void sub_3C465(void);
void sub_3C479(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C4A3(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C4C4(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C4CF(void);
void sub_3C4F8(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C510(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C539(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C562(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C579(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C65E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C68B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C6C8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C717(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C748(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C770(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C797(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C79B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C7AC(uint16_t dw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C7E0(uint16_t aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C7E6(uint16_t *p_bp, uint16_t *p_ds1);
void sub_3C826(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_3C967(uint16_t aw, uint16_t ix);
void sub_3C96E(uint16_t aw, uint16_t ix, uint16_t *p_bw, uint16_t *p_bp);
void sub_3C995(uint16_t *p_ix, uint16_t *p_ds1);
uint16_t sub_3C9A4(uint16_t aw);
void sub_3C9B3(uint16_t dw, uint32_t direction);
uint16_t sub_3C9D7(uint16_t aw);
void sub_3CC2E(uint16_t cw, uint16_t dw, uint16_t bw, uint16_t ix, uint16_t iy, uint16_t ds1);
void sub_3CD31(uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_3CD58(uint16_t bp);
void sub_3CD9C(uint16_t aw, uint16_t dw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3CF12(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3CF65(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3CF7C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3CFA4(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3CFCC(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3CFF9(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3D023(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3D03A(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3D284(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_3D2DB(uint16_t ds1);
uint16_t sub_3D306(void);
void sub_3D348(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3D3A5(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3D601(uint16_t ix, uint16_t *p_bw, uint16_t *p_ds1);
uint16_t sub_3D659(uint16_t cw, uint16_t ix);
void sub_3D668(uint16_t *p_bw, uint16_t *p_bp);
void sub_3D695(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3D721(uint16_t ix, uint16_t ds1, uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_bw, uint16_t *p_iy);
void sub_3D778(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3D7C8(uint16_t ix, uint16_t ds1);
void sub_3D878(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3D91E(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3DB95(uint16_t *p_aw, uint16_t *p_bp);
void sub_3DBA7(void);
void sub_3DBB9(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp);
void sub_3DBE6(uint16_t *p_aw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3DCCE(uint16_t *p_aw, uint16_t *p_bw);
uint16_t sub_3DD4C(uint16_t aw);
uint16_t sub_3DD76(uint16_t iy, uint16_t ds1);
void sub_3DDF4(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry);
void sub_3DE08(uint16_t *p_aw, uint16_t *p_dw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow);
uint16_t sub_3DE3B(uint32_t dw);
void sub_3DE80(uint16_t aw, uint16_t cw);
void sub_3DF04(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_ds1);
void sub_3DF86(uint16_t cw, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1);
uint32_t sub_3DFA9(uint16_t aw, uint16_t bw);
void sub_3DFBD(uint32_t direction);
void sub_3DFCD(void);
void sub_3E006(void);
void sub_3E035(uint16_t aw, uint16_t cw);
uint16_t sub_3E03F(uint16_t aw, uint16_t ix, uint16_t ds1);
void sub_3E095(uint16_t aw, uint16_t cw, uint16_t *p_dw, uint16_t *p_bw);
void sub_3E603(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3E72D(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_3EB55(uint16_t *p_cw, uint16_t *p_bp);
void sub_3EBC6(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry);
void sub_3EBDA(uint8_t dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry);
void sub_3EC2E(uint16_t ix, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry);
void sub_3EC6D(uint16_t dw, uint16_t *p_bw, uint16_t *p_bp, uint32_t *p_carry);
void sub_3EC86(uint16_t dw, uint16_t bw, uint16_t *p_aw, uint16_t *p_cw, uint32_t *p_carry);
void sub_3ECBB(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp);
void sub_3ED70(uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp);
void sub_3EDDE(uint16_t *p_aw, uint16_t *p_cw, uint16_t *p_dw, uint16_t *p_bw, uint16_t *p_bp);
void sub_3EDE6(uint16_t bp, uint16_t *p_aw, uint16_t *p_cw);
void sub_3EEDB(uint16_t bp, uint16_t ix, uint16_t ds1, uint16_t *p_bw, uint32_t *p_carry);
uint32_t sub_3EF04(uint16_t bp);
void sub_4FCBA(uint16_t *p_bw, uint16_t *p_bp);
void sub_4FCE0(uint16_t *p_bw, uint16_t *p_bp);
void sub_4FD0C(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_4FD19(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_4FD23(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_5749D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_574E4(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_5752B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_57572(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_575B6(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_575BC(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_57634(void);
void sub_5764D(void);
void sub_5765B(uint16_t *p_aw, uint32_t *p_carry);
void sub_57684(uint16_t *p_bw, uint32_t *p_carry);
uint16_t sub_57737(void);
void sub_57796(uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1);
void sub_57809(uint16_t *p_aw, uint32_t *p_carry);
void sub_5780B(uint16_t bw, uint16_t *p_aw, uint32_t *p_carry);
void sub_57817(uint16_t aw, uint16_t bw, uint16_t *p_ds1, uint32_t *p_carry);
uint32_t sub_57826(void);
void sub_5782B(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_5782D(uint16_t bw, uint16_t *p_aw, uint16_t *p_ds1, uint32_t *p_carry);
uint32_t sub_57848(void);
void sub_5784D(uint16_t *p_ds1, uint32_t *p_carry);
void sub_5784F(uint16_t aw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_5785E(uint16_t *p_ds1, uint32_t *p_carry);
void sub_57862(uint16_t *p_aw, uint16_t *p_bw, uint32_t *p_carry);
void sub_57868(uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_57892(uint16_t *p_ds1, uint32_t *p_carry);

/* main_10.c: the main program's functions, part 10 (in the order of their addresses) */
void sub_578BA(uint16_t *p_ds1, uint32_t *p_carry);
void sub_578D9(uint16_t *p_ds1, uint32_t *p_carry);
uint16_t sub_578F6(void);
uint16_t sub_57910(void);
void sub_5797B(void);
uint16_t sub_5797D(void);
void sub_57999(uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry);
void sub_579D5(uint16_t *p_bw, uint32_t *p_carry);
uint16_t sub_57A05(void);
uint16_t sub_57A1F(void);
uint16_t sub_57A49(void);
void sub_57A7B(void);
void sub_57B41(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1);
void sub_57B98(void);
uint32_t sub_57BAA(void);
void sub_57BD6(uint16_t *p_ix, uint16_t *p_ds1);
void sub_57C1B(uint16_t *p_aw, uint32_t *p_carry, uint32_t *p_parity, uint32_t *p_aux_carry, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow);
uint16_t sub_57C29(void);
uint16_t sub_57C64(void);
void sub_57C74(uint16_t *p_ds1, uint32_t *p_carry);
uint32_t sub_57CBD(void);
uint32_t sub_57D0E(void);
void sub_57D32(uint16_t *p_ds1, uint32_t *p_carry);
void sub_57D94(uint16_t *p_ds1, uint32_t *p_carry);
void sub_57DA8(uint16_t *p_ds1, uint32_t *p_carry);
void sub_57E83(uint16_t *p_ix, uint16_t *p_ds1);
void sub_57F62(uint16_t *p_aw, uint32_t *p_carry);
void sub_57FFE(void);
void sub_58009(void);
void sub_58061(uint16_t *p_aw, uint16_t *p_dw);
void sub_5807C(uint16_t *p_ds1, uint32_t *p_carry);
void sub_580C8(uint16_t *p_bw, uint16_t *p_ds1, uint32_t *p_carry);
uint16_t sub_580F1(uint16_t cw, uint16_t bp);
uint16_t sub_5811F(void);
uint32_t sub_5812D(void);
void sub_58138(uint16_t aw);
void sub_58145(uint16_t aw);
void sub_5814A(void);
void sub_5816B(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_carry);
void sub_5819F(void);
uint16_t sub_581CE(void);
void sub_581EB(uint16_t *p_aw, uint16_t *p_cw);
void sub_581F9(uint16_t aw);
void sub_5827D(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_582A8(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_582BB(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_582C0(uint16_t *p_bw, uint16_t *p_ds1);
void sub_583ED(uint16_t *p_aw, uint16_t *p_dw);
void sub_58437(uint16_t aw);
void sub_584F1(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_5851B(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_58575(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_585B8(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_585CA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_58697(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_586DA(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_58723(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_58736(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_58746(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_58753(void);
void sub_5A101(void);
void sub_5A11A(uint8_t bw);
uint32_t sub_5A1F1(void);
uint32_t sub_5A1FD(void);
void sub_5A241(void);
void sub_5A264(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
void sub_5A283(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_5A2B9(void);
void sub_5A2C9(void);
void sub_5A30B(void);
void sub_62AC7(uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_62AFA(uint16_t aw, uint32_t direction, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_62B07(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_62B2C(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1, uint32_t *p_direction);
void sub_62B70(uint32_t direction, uint16_t *p_bp, uint16_t *p_ds1);
uint16_t sub_62B7D(void);
void sub_65386(uint16_t ds1);
void sub_653B8(void);
uint16_t sub_653C0(void);
void sub_653E5(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t ds1, uint16_t *p_bw, uint32_t *p_carry);
void sub_6541E(uint16_t aw, uint16_t cw, uint16_t ix, uint16_t iy, uint16_t ds1, uint16_t *p_bw, uint32_t *p_carry);
void sub_6543B(uint16_t bp, uint16_t ix, uint16_t iy, uint16_t *p_bw, uint32_t *p_carry);
void sub_654D4(uint16_t bp, uint16_t ix, uint16_t iy, uint16_t *p_bw, uint32_t *p_carry);
void sub_65536(uint16_t aw, uint16_t bp, uint16_t *p_bw, uint16_t *p_ds1);
void sub_655BC(uint16_t bp, uint16_t *p_bw, uint16_t *p_ix, uint16_t *p_ds1, uint32_t *p_carry);
void sub_656F5(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_65755(uint16_t *p_ix, uint16_t *p_ds1);
void sub_6576A(uint16_t bp, uint16_t *p_ix, uint16_t *p_ds1);
void sub_6576E(uint16_t *p_ix, uint16_t *p_ds1);
void sub_6579E(uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ix, uint16_t *p_ds1);
void sub_657B3(uint16_t *p_ix, uint16_t *p_ds1);
void sub_657D0(uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_bp, uint16_t *p_ds1);
void sub_657F0(void);
uint16_t sub_65816(uint16_t aw);
void sub_65860(uint16_t ix, uint16_t iy, uint16_t ds1, uint16_t *p_aw, uint16_t *p_dw);
void sub_65BA0(uint16_t ix, uint16_t iy);
void sub_65C35(void);
void sub_706A0(void);
uint16_t sub_706CB(uint16_t bw);
void sub_706E1(uint16_t iy, uint16_t *p_aw, uint16_t *p_bw, uint16_t *p_ds1);
void reset(void);
void sub_70A09(uint32_t direction);
void sub_70A52(uint16_t ss, uint32_t direction);
void sub_70ACC(void);
void sub_70B22(void);
uint16_t sub_70B78(void);
void sub_70C16(uint16_t cw);
void sub_70C7C(void);
void sub_70CC3(void);
void sub_70D19(void);
void boot_step_0(void);
uint16_t sub_70D80(uint8_t dw, uint16_t iy);
void boot_step_1(void);
void boot_step_2(uint32_t direction);
void boot_step_3(uint32_t direction);
void sub_70EE0(void);
void sub_70F18(void);
void sub_70F76(void);
void boot_step_4(void);
void sub_71011(void);

/* main_11.c: the main program's functions, part 11 (in the order of their addresses) */
void boot_step_5(uint16_t *p_ss, uint32_t *p_direction);
uint32_t sub_710D5(void);
void sub_710EE(uint32_t direction);
void sub_710FD(uint16_t cw);
void sub_71160(uint8_t bp, uint32_t direction);
uint16_t sub_71191(uint16_t aw, uint16_t ix);
void sub_711EF(void);
void sub_7125A(void);
void sub_71271(uint32_t direction);
void sub_712DB(uint32_t direction);
void sub_713AC(uint16_t aw, uint16_t cw, uint16_t bw, uint16_t bp, uint16_t ds1, uint16_t *p_ix, uint16_t *p_iy);
void sub_713F3(uint16_t aw, uint16_t cw, uint16_t bw, uint16_t *p_ix, uint16_t *p_iy);
void sub_71411(void);
void sub_71494(uint32_t direction);
void sub_714BC(void);
void sub_714CC(uint16_t *p_ss, uint32_t *p_carry, uint32_t *p_direction);
void sub_71534(uint16_t *p_bw, uint16_t *p_ix);
void sub_7153A(uint16_t dw, uint16_t *p_bw, uint16_t *p_ix);
void sub_71543(uint16_t dw, uint16_t *p_bw, uint16_t *p_ix);
uint16_t sub_71568(uint16_t aw);
void sub_71584(void);

#endif
