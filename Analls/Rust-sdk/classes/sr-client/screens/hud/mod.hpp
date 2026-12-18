#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\mod.rs
namespace stalzoner_sdk::sr_client_screens_hud_mod {

struct ScreensHudMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    uint32_t f_48; // +0x48
    uint8_t pad_01[0x4]; // +0x4c
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x18]; // +0x68
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x28]; // +0xa8
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x18]; // +0xd8
    uint32_t f_f0; // +0xf0
    uint32_t f_f4; // +0xf4
    uint8_t pad_06[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint8_t pad_07[0x4]; // +0x10c
    vec128 f_110; // +0x110
    uint8_t pad_08[0xa8]; // +0x120
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_09[0x78]; // +0x1d8
    uint64_t f_250; // +0x250
    uint8_t pad_10[0x20]; // +0x258
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_11[0x3f4]; // +0x284
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_12[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_13[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_14[0xee0]; // +0x6b8
    uint64_t f_1598; // +0x1598
    uint64_t f_15a0; // +0x15a0
    uint8_t pad_15[0xe0]; // +0x15a8
    uint64_t f_1688; // +0x1688
    uint8_t pad_16[0x10]; // +0x1690
    uint64_t f_16a0; // +0x16a0
    uint8_t pad_17[0x10]; // +0x16a8
    uint64_t f_16b8; // +0x16b8
    uint64_t f_16c0; // +0x16c0
    uint8_t pad_18[0x8]; // +0x16c8
    uint64_t f_16d0; // +0x16d0
    uint64_t f_16d8; // +0x16d8
    uint8_t pad_19[0x8]; // +0x16e0
    uint64_t f_16e8; // +0x16e8
    uint64_t f_16f0; // +0x16f0
    uint8_t pad_20[0xfd8]; // +0x16f8
    vec128 f_26d0; // +0x26d0
    vec128 f_26e0; // +0x26e0
    vec128 f_26f0; // +0x26f0
    vec128 f_2700; // +0x2700
    vec128 f_2710; // +0x2710
    uint64_t f_2720; // +0x2720
    uint8_t pad_21[0xe8]; // +0x2728
    uint64_t f_2810; // +0x2810
    uint64_t f_2818; // +0x2818
    uint64_t f_2820; // +0x2820
    uint64_t f_2828; // +0x2828
    uint64_t f_2830; // +0x2830
    uint64_t f_2838; // +0x2838
    uint64_t f_2840; // +0x2840
    uint8_t f_2848; // +0x2848
    uint8_t pad_22[0x57]; // +0x2849
    uint64_t f_28a0; // +0x28a0
    uint8_t pad_23[0x10]; // +0x28a8
    uint64_t f_28b8; // +0x28b8
    uint8_t pad_24[0x8]; // +0x28c0
    uint64_t f_28c8; // +0x28c8
    uint64_t f_28d0; // +0x28d0
    uint64_t f_28d8; // +0x28d8
    uint64_t f_28e0; // +0x28e0
    uint8_t f_28e8; // +0x28e8
    uint8_t f_28e9; // +0x28e9
    uint8_t pad_25[0xe]; // +0x28ea
    uint64_t f_28f8; // +0x28f8
    uint64_t f_2900; // +0x2900
    uint8_t pad_26[0x8]; // +0x2908
    uint64_t f_2910; // +0x2910
    uint64_t f_2918; // +0x2918
    uint64_t f_2920; // +0x2920
    uint8_t f_2928; // +0x2928
    uint8_t f_2929; // +0x2929
    uint8_t pad_27[0x146]; // +0x292a
    uint32_t f_2a70; // +0x2a70
    uint8_t pad_28[0x4]; // +0x2a74
    uint32_t f_2a78; // +0x2a78
    uint8_t pad_29[0x94]; // +0x2a7c
    uint64_t f_2b10; // +0x2b10
    uint32_t f_2b18; // +0x2b18
    uint8_t pad_30[0x274]; // +0x2b1c
    uint64_t f_2d90; // +0x2d90
    uint8_t pad_31[0x18]; // +0x2d98
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_32[0x260]; // +0x2db8
    uint64_t f_3018; // +0x3018
    uint64_t f_3020; // +0x3020
    uint64_t f_3028; // +0x3028
    uint8_t pad_33[0x128]; // +0x3030
    uint64_t f_3158; // +0x3158
    uint8_t pad_34[0xc]; // +0x3160
    uint64_t f_316c; // +0x316c
    uint8_t pad_35[0xb54]; // +0x3174
    double f_3cc8; // +0x3cc8
    double f_3cd0; // +0x3cd0
    double f_3cd8; // +0x3cd8
    double f_3ce0; // +0x3ce0
    double f_3ce8; // +0x3ce8
};

// Functions
constexpr uint32_t fn_15f1100 = 0x15f1100u; // size=736 AOB: 41 57 41 56 56 57 55 53 48 83 EC 78 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8
constexpr uint32_t fn_16d2c50 = 0x16d2c50u; // size=873 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 0F 29 B4 24 F0 00 00 00 4C 89 C7 48 89
constexpr uint32_t fn_16e5730 = 0x16e5730u; // size=1006 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 05 00 00 0F 29 B4 24 40 05 00 00 49 89 CF 48 8B
constexpr uint32_t fn_16e5b20 = 0x16e5b20u; // size=8871 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 44 0F 29 94 24 60 02 00 00 44 0F 29 8C
constexpr uint32_t fn_16e7f00 = 0x16e7f00u; // size=3248 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 48 89 D6 48 89 CF 48 81 C1 80 08 00 00 4C 8D 87
constexpr uint32_t fn_16e8bb0 = 0x16e8bb0u; // size=918 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4C 89 CE 4C 89 C3 49 89 D6 48 89 CF 48
constexpr uint32_t fn_16e8f50 = 0x16e8f50u; // size=1153 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 90 01 00 00 0F 29 BC 24 80 01 00 00 0F 29 B4 24 70 01 00
constexpr uint32_t fn_16e93e0 = 0x16e93e0u; // size=993 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 8B A1 98 52 00 00 49 8B 7C 24 10 49
constexpr uint32_t fn_16ea1e0 = 0x16ea1e0u; // size=1964 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 66 0F 29 B4 24 F0 00 00 00 48 89 D6 48
constexpr uint32_t fn_176fd70 = 0x176fd70u; // size=1659 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 BC 24 A0 00 00 00 0F 29 B4 24 90

} // namespace stalzoner_sdk::sr_client_screens_hud_mod
