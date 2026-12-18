#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors.rs
namespace stalzoner_sdk::sr_client_features_actors {

struct FeaturesActors {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint32_t f_68; // +0x68
    uint8_t pad_02[0x2]; // +0x6c
    uint64_t f_6e; // +0x6e
    uint8_t pad_03[0x2]; // +0x76
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x4]; // +0xa8
    uint32_t f_ac; // +0xac
    uint32_t f_b0; // +0xb0
    vec128 f_b4; // +0xb4
    vec128 f_c4; // +0xc4
    vec128 f_d4; // +0xd4
    uint8_t pad_05[0x4]; // +0xe4
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_06[0x4]; // +0x118
    float f_11c; // +0x11c
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_07[0x20]; // +0x148
    uint64_t f_168; // +0x168
    uint8_t pad_08[0x8]; // +0x170
    vec128 f_178; // +0x178
    uint8_t pad_09[0x30]; // +0x188
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t f_1d8; // +0x1d8
    uint8_t pad_10[0x5]; // +0x1d9
    uint8_t f_1de; // +0x1de
    uint8_t pad_11[0x1]; // +0x1df
    uint8_t f_1e0; // +0x1e0
    uint8_t pad_12[0x187]; // +0x1e1
    double f_368; // +0x368
    vec128 f_370; // +0x370
    uint8_t pad_13[0x40]; // +0x380
    vec128 f_3c0; // +0x3c0
    uint8_t pad_14[0x68]; // +0x3d0
    uint64_t f_438; // +0x438
    uint8_t pad_15[0x8]; // +0x440
    uint64_t f_448; // +0x448
    uint8_t pad_16[0x8]; // +0x450
    uint64_t f_458; // +0x458
    uint64_t f_460; // +0x460
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
    uint8_t pad_17[0x8]; // +0x478
    uint32_t f_480; // +0x480
    uint8_t pad_18[0x4]; // +0x484
    uint64_t f_488; // +0x488
    uint8_t pad_19[0x50]; // +0x490
    uint32_t f_4e0; // +0x4e0
    uint8_t pad_20[0x4]; // +0x4e4
    uint64_t f_4e8; // +0x4e8
    uint8_t pad_21[0x8]; // +0x4f0
    vec128 f_4f8; // +0x4f8
    uint8_t pad_22[0x98]; // +0x508
    vec128 f_5a0; // +0x5a0
    uint8_t pad_23[0x18]; // +0x5b0
    uint64_t f_5c8; // +0x5c8
    vec128 f_5d0; // +0x5d0
    uint8_t pad_24[0x68]; // +0x5e0
    uint64_t f_648; // +0x648
    uint8_t pad_25[0x18]; // +0x650
    uint64_t f_668; // +0x668
    uint8_t pad_26[0x20]; // +0x670
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_27[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint64_t f_6b8; // +0x6b8
    uint8_t pad_28[0x8]; // +0x6c0
    uint64_t f_6c8; // +0x6c8
    uint64_t f_6d0; // +0x6d0
    uint8_t pad_29[0x8]; // +0x6d8
    vec128 f_6e0; // +0x6e0
    uint8_t pad_30[0x8]; // +0x6f0
    uint64_t f_6f8; // +0x6f8
    uint64_t f_700; // +0x700
    uint32_t f_708; // +0x708
    uint8_t pad_31[0x54]; // +0x70c
    uint64_t f_760; // +0x760
    uint8_t pad_32[0x10]; // +0x768
    uint64_t f_778; // +0x778
    uint8_t pad_33[0x18]; // +0x780
    uint64_t f_798; // +0x798
    uint8_t pad_34[0x10]; // +0x7a0
    uint32_t f_7b0; // +0x7b0
    uint8_t pad_35[0x4]; // +0x7b4
    uint64_t f_7b8; // +0x7b8
    uint8_t pad_36[0x10]; // +0x7c0
    vec128 f_7d0; // +0x7d0
    uint8_t pad_37[0x2e0]; // +0x7e0
    uint64_t f_ac0; // +0xac0
    uint32_t f_ac8; // +0xac8
    uint8_t pad_38[0x364]; // +0xacc
    uint32_t f_e30; // +0xe30
    uint8_t pad_39[0x2f0]; // +0xe34
    uint32_t f_1124; // +0x1124
    uint8_t pad_40[0x15c]; // +0x1128
    uint32_t f_1284; // +0x1284
    uint8_t pad_41[0x1c]; // +0x1288
    uint32_t f_12a4; // +0x12a4
    uint8_t pad_42[0xa78]; // +0x12a8
    uint64_t f_1d20; // +0x1d20
    uint64_t f_1d28; // +0x1d28
    uint8_t pad_43[0x1f0]; // +0x1d30
    uint64_t f_1f20; // +0x1f20
    uint8_t pad_44[0x68]; // +0x1f28
    uint64_t f_1f90; // +0x1f90
    uint64_t f_1f98; // +0x1f98
    uint8_t pad_45[0xc40]; // +0x1fa0
    double f_2be0; // +0x2be0
    uint8_t pad_46[0xe00]; // +0x2be8
    uint64_t f_39e8; // +0x39e8
};

// Functions
constexpr uint32_t fn_23962d0 = 0x23962d0u; // size=42161 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 2A 5B F7 01 48 29 C4 44 0F 29 BC 24 D0 6B
constexpr uint32_t fn_2430610 = 0x2430610u; // size=69476 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? EA B7 ED 01 48 29 C4 44 0F 29 BC 24 D0 2A
constexpr uint32_t fn_2441ce0 = 0x2441ce0u; // size=2478 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 66 44 0F 7F 8C 24 90 02 00 00 66 44 0F
constexpr uint32_t fn_2442690 = 0x2442690u; // size=35680 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 34 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 30 34
constexpr uint32_t fn_244b1f0 = 0x244b1f0u; // size=2285 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 4C 24 60 66 44 0F 7F 44 24 50 66 0F
constexpr uint32_t fn_244c110 = 0x244c110u; // size=1259 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 B4 24 D0 00 00 00 83 B9 D8 68
constexpr uint32_t fn_249e070 = 0x249e070u; // size=4378 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 06 00 00 0F 29 B4 24 60 06 00 00 48 89 94 24 90
constexpr uint32_t fn_249f420 = 0x249f420u; // size=4434 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 44 0F 29 BC 24 F0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_24a0580 = 0x24a0580u; // size=723 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 03 00 00 0F 29 BC 24 A0 03 00 00 0F 29 B4 24 90
constexpr uint32_t fn_24a0860 = 0x24a0860u; // size=329 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 74 24 40 4C 89 CE 49 89 D5 48 89 CF F2 0F
constexpr uint32_t fn_24a1260 = 0x24a1260u; // size=798 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B 82 B8 07 00 00 48 83 78 20 00 0F 84 9D 02
constexpr uint32_t fn_24ca6a0 = 0x24ca6a0u; // size=7301 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 04 00 00 44 0F 29 A4 24 10 04 00 00 44 0F 29 9C
constexpr uint32_t fn_255c500 = 0x255c500u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 54 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255c5b0 = 0x255c5b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255c660 = 0x255c660u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255d6e0 = 0x255d6e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 44 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255d790 = 0x255d790u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 45 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255d840 = 0x255d840u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 45 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255d8f0 = 0x255d8f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 46 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255d9a0 = 0x255d9a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 47 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255da50 = 0x255da50u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255db00 = 0x255db00u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255dbb0 = 0x255dbb0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4F 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255dc60 = 0x255dc60u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 55 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255ece0 = 0x255ece0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_2b2fb30 = 0x2b2fb30u; // size=1680 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 B4 24 D0 00 00 00 48 89 D3 48

} // namespace stalzoner_sdk::sr_client_features_actors
