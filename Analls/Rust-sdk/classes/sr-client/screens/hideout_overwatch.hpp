#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hideout_overwatch.rs
namespace stalzoner_sdk::sr_client_screens_hideout_overwatch {

struct ScreensHideoutOverwatch {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint8_t f_30; // +0x30
    uint8_t pad_02[0x27]; // +0x31
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x34]; // +0x60
    vec128 f_94; // +0x94
    uint8_t pad_04[0x1c]; // +0xa4
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x28]; // +0xd0
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_06[0x4]; // +0x118
    vec128 f_11c; // +0x11c
    uint32_t f_12c; // +0x12c
    uint8_t pad_07[0x20]; // +0x130
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_08[0x50]; // +0x160
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_09[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_10[0x488]; // +0x1d8
    uint64_t f_660; // +0x660
    uint64_t f_668; // +0x668
    uint8_t pad_11[0x8]; // +0x670
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_12[0x1a0]; // +0x688
    vec128 f_828; // +0x828
    uint8_t pad_13[0xa8]; // +0x838
    uint64_t f_8e0; // +0x8e0
    uint64_t f_8e8; // +0x8e8
    uint32_t f_8f0; // +0x8f0
    uint8_t pad_14[0x4]; // +0x8f4
    uint64_t f_8f8; // +0x8f8
    uint64_t f_900; // +0x900
    uint64_t f_908; // +0x908
    uint8_t pad_15[0x8]; // +0x910
    uint64_t f_918; // +0x918
    uint64_t f_920; // +0x920
    uint8_t pad_16[0x8]; // +0x928
    uint64_t f_930; // +0x930
    uint64_t f_938; // +0x938
    uint8_t pad_17[0x8]; // +0x940
    uint64_t f_948; // +0x948
    uint8_t pad_18[0x10]; // +0x950
    uint64_t f_960; // +0x960
    uint64_t f_968; // +0x968
    uint8_t pad_19[0x8]; // +0x970
    uint64_t f_978; // +0x978
    uint64_t f_980; // +0x980
    uint8_t pad_20[0x8]; // +0x988
    uint64_t f_990; // +0x990
    uint64_t f_998; // +0x998
    uint8_t pad_21[0x8]; // +0x9a0
    uint64_t f_9a8; // +0x9a8
    uint64_t f_9b0; // +0x9b0
    uint64_t f_9b8; // +0x9b8
    uint64_t f_9c0; // +0x9c0
    uint8_t pad_22[0x10]; // +0x9c8
    uint64_t f_9d8; // +0x9d8
    uint8_t pad_23[0x1b0]; // +0x9e0
    uint64_t f_b90; // +0xb90
    uint8_t pad_24[0x8]; // +0xb98
    uint64_t f_ba0; // +0xba0
    uint64_t f_ba8; // +0xba8
    uint64_t f_bb0; // +0xbb0
    uint64_t f_bb8; // +0xbb8
    uint32_t f_bc0; // +0xbc0
    uint32_t f_bc4; // +0xbc4
    uint64_t f_bc8; // +0xbc8
    uint32_t f_bd0; // +0xbd0
    uint8_t pad_25[0x8]; // +0xbd4
    uint32_t f_bdc; // +0xbdc
    uint64_t f_be0; // +0xbe0
    uint64_t f_be8; // +0xbe8
    uint32_t f_bf0; // +0xbf0
    uint8_t pad_26[0xc]; // +0xbf4
    uint64_t f_c00; // +0xc00
    uint8_t pad_27[0x18]; // +0xc08
    uint64_t f_c20; // +0xc20
    uint8_t pad_28[0x10]; // +0xc28
    uint64_t f_c38; // +0xc38
    uint64_t f_c40; // +0xc40
    uint8_t pad_29[0x10]; // +0xc48
    uint64_t f_c58; // +0xc58
    uint8_t f_c60; // +0xc60
    uint8_t pad_30[0xf]; // +0xc61
    uint64_t f_c70; // +0xc70
    uint64_t f_c78; // +0xc78
    uint8_t pad_31[0x8]; // +0xc80
    uint64_t f_c88; // +0xc88
    uint64_t f_c90; // +0xc90
    uint64_t f_c98; // +0xc98
    uint8_t pad_32[0x20]; // +0xca0
    vec128 f_cc0; // +0xcc0
    uint8_t pad_33[0x8]; // +0xcd0
    uint64_t f_cd8; // +0xcd8
    uint8_t pad_34[0x18]; // +0xce0
    uint64_t f_cf8; // +0xcf8
    uint8_t pad_35[0x8]; // +0xd00
    uint64_t f_d08; // +0xd08
    uint64_t f_d10; // +0xd10
    uint8_t pad_36[0x8]; // +0xd18
    uint64_t f_d20; // +0xd20
    uint64_t f_d28; // +0xd28
    uint8_t pad_37[0x24]; // +0xd30
    uint8_t f_d54; // +0xd54
    uint8_t f_d55; // +0xd55
    uint8_t pad_38[0x1052]; // +0xd56
    uint64_t f_1da8; // +0x1da8
    uint8_t pad_39[0x768]; // +0x1db0
    uint64_t f_2518; // +0x2518
    uint8_t pad_40[0x2c8]; // +0x2520
    uint64_t f_27e8; // +0x27e8
    uint32_t f_27f0; // +0x27f0
    uint8_t pad_41[0xbc]; // +0x27f4
    uint64_t f_28b0; // +0x28b0
    uint64_t f_28b8; // +0x28b8
    uint8_t pad_42[0x11c]; // +0x28c0
    double f_29dc; // +0x29dc
    uint8_t pad_43[0x3cc]; // +0x29e4
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_44[0x428]; // +0x2db8
    uint64_t f_31e0; // +0x31e0
    uint8_t pad_45[0x490]; // +0x31e8
    uint64_t f_3678; // +0x3678
};

// Functions
constexpr uint32_t fn_2061e30 = 0x2061e30u; // size=35894 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 51 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 30 51
constexpr uint32_t fn_206aa70 = 0x206aa70u; // size=1663 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 38 0D 00 00 4C 89 CB 4D 89 C6 48 89 D7 48 89 CE 48 8D 4C 24
constexpr uint32_t fn_206b0f0 = 0x206b0f0u; // size=2238 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CB 4D 89 C6 48
constexpr uint32_t fn_206c250 = 0x206c250u; // size=873 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC B0 08 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 4C 8D BC
constexpr uint32_t fn_206c5c0 = 0x206c5c0u; // size=2354 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 E0 15 00
constexpr uint32_t fn_209d470 = 0x209d470u; // size=200 AOB: 56 57 48 83 EC 28 48 8B 81 98 0C 00 00 49 B8 FF FF FF FF FF FF FF 7F 4C 39 40 10 0F 83 99 00 00
constexpr uint32_t fn_209d540 = 0x209d540u; // size=493 AOB: 41 56 56 57 53 48 81 EC D8 08 00 00 48 89 D7 48 89 CE 4C 8D B4 24 98 02 00 00 48 8D 9C 24 B0 03
constexpr uint32_t fn_209da40 = 0x209da40u; // size=1793 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 0F B6 02 4C 8D 0D ?? ?? ?? ?? 49 63 04 81 4C 01
constexpr uint32_t fn_209e150 = 0x209e150u; // size=871 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 44 0F 7F 44 24 70 66 0F 7F 7C 24 60
constexpr uint32_t fn_20cda00 = 0x20cda00u; // size=4664 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 4C 89 8C 24 80 00 00 00 4C 89 C3 48 89
constexpr uint32_t fn_2193c90 = 0x2193c90u; // size=36716 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 5C 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 60 5C
constexpr uint32_t fn_219d110 = 0x219d110u; // size=320 AOB: 56 48 83 EC 40 0F 29 74 24 30 48 8B 81 98 0C 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F
constexpr uint32_t fn_219d2c0 = 0x219d2c0u; // size=560 AOB: 41 56 56 57 53 48 83 EC 68 44 8B 4A 18 4D 39 48 20 0F 86 ?? ?? ?? ?? 49 8B 40 18 4D 69 C9 F0 01
constexpr uint32_t fn_221e3e0 = 0x221e3e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6F 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_2eccbb0 = 0x2eccbb0u; // size=505 AOB: 41 56 56 57 55 53 48 83 EC 70 4D 89 CE 4C 89 C3 48 89 D7 48 89 CE 48 8B 05 ?? ?? ?? ?? 40 B5 01

} // namespace stalzoner_sdk::sr_client_screens_hideout_overwatch
