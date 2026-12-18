#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\entities.rs
namespace stalzoner_sdk::sr_client_world_entities {

struct WorldEntities {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t f_3; // +0x3
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x2]; // +0x5
    uint8_t f_7; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    double f_48; // +0x48
    double f_50; // +0x50
    double f_58; // +0x58
    double f_60; // +0x60
    double f_68; // +0x68
    double f_70; // +0x70
    uint32_t f_78; // +0x78
    uint8_t f_7c; // +0x7c
    uint8_t pad_02[0x3]; // +0x7d
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint8_t pad_04[0x4]; // +0xf4
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x8]; // +0x120
    uint64_t f_128; // +0x128
    uint32_t f_130; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_06[0x10]; // +0x138
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_07[0x8]; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint32_t f_180; // +0x180
    uint8_t pad_08[0x1c]; // +0x184
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_09[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    vec128 f_1c8; // +0x1c8
    vec128 f_1d8; // +0x1d8
    vec128 f_1e8; // +0x1e8
    vec128 f_1f8; // +0x1f8
    uint64_t f_208; // +0x208
    vec128 f_210; // +0x210
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint8_t pad_10[0x8]; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint8_t pad_11[0x18]; // +0x268
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_12[0x10]; // +0x2a0
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint8_t pad_13[0x18]; // +0x2c0
    uint32_t f_2d8; // +0x2d8
    uint64_t f_2dc; // +0x2dc
    vec128 f_2e4; // +0x2e4
    uint8_t pad_14[0x4]; // +0x2f4
    vec128 f_2f8; // +0x2f8
    uint8_t pad_15[0x10]; // +0x308
    uint64_t f_318; // +0x318
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint64_t f_330; // +0x330
    uint8_t pad_16[0x8]; // +0x338
    uint64_t f_340; // +0x340
    uint64_t f_348; // +0x348
    uint64_t f_350; // +0x350
    uint32_t f_358; // +0x358
    uint8_t pad_17[0x4]; // +0x35c
    uint64_t f_360; // +0x360
    vec128 f_368; // +0x368
    double f_378; // +0x378
    vec128 f_380; // +0x380
    uint64_t f_390; // +0x390
    vec128 f_398; // +0x398
    vec128 f_3a8; // +0x3a8
    uint32_t f_3b8; // +0x3b8
    uint32_t f_3bc; // +0x3bc
    vec128 f_3c0; // +0x3c0
    uint64_t f_3d0; // +0x3d0
    double f_3d8; // +0x3d8
    uint64_t f_3e0; // +0x3e0
    uint64_t f_3e8; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint8_t pad_18[0x80]; // +0x3f8
    uint64_t f_478; // +0x478
    uint8_t pad_19[0x10]; // +0x480
    vec128 f_490; // +0x490
    float f_4a0; // +0x4a0
    uint8_t pad_20[0xfc]; // +0x4a4
    vec128 f_5a0; // +0x5a0
    uint8_t pad_21[0x8]; // +0x5b0
    vec128 f_5b8; // +0x5b8
    uint8_t pad_22[0x2]; // +0x5c8
    uint8_t f_5ca; // +0x5ca
    uint8_t pad_23[0xd]; // +0x5cb
    uint64_t f_5d8; // +0x5d8
    uint64_t f_5e0; // +0x5e0
    uint8_t pad_24[0x88]; // +0x5e8
    uint64_t f_670; // +0x670
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_25[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_26[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_27[0x58]; // +0x6b8
    uint64_t f_710; // +0x710
    uint64_t f_718; // +0x718
    uint32_t f_720; // +0x720
    uint64_t f_724; // +0x724
    uint32_t f_72c; // +0x72c
    vec128 f_730; // +0x730
    vec128 f_740; // +0x740
    uint8_t pad_28[0x18]; // +0x750
    double f_768; // +0x768
    double f_770; // +0x770
    double f_778; // +0x778
    double f_780; // +0x780
    double f_788; // +0x788
    double f_790; // +0x790
    uint8_t pad_29[0x8]; // +0x798
    uint32_t f_7a0; // +0x7a0
    uint8_t pad_30[0x4]; // +0x7a4
    uint64_t f_7a8; // +0x7a8
    uint32_t f_7b0; // +0x7b0
    float f_7b4; // +0x7b4
    float f_7b8; // +0x7b8
    uint8_t pad_31[0x4]; // +0x7bc
    float f_7c0; // +0x7c0
    float f_7c4; // +0x7c4
    uint8_t pad_32[0x10]; // +0x7c8
    uint32_t f_7d8; // +0x7d8
    uint32_t f_7dc; // +0x7dc
    uint32_t f_7e0; // +0x7e0
    uint8_t pad_33[0xe0c]; // +0x7e4
    uint64_t f_15f0; // +0x15f0
    uint8_t pad_34[0x2008]; // +0x15f8
    uint64_t f_3600; // +0x3600
    uint64_t f_3608; // +0x3608
};

// Functions
constexpr uint32_t fn_8aceb0 = 0x8aceb0u; // size=966 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 0F 29 7C 24 70 66 0F 29 74 24 60 48
constexpr uint32_t fn_8ad280 = 0x8ad280u; // size=958 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 29 84 24 80 00 00 00 66 0F 29
constexpr uint32_t fn_97dd20 = 0x97dd20u; // size=4326 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 44 0F 29 BC 24 F0 01 00 00 66 44 0F 7F
constexpr uint32_t fn_97ee10 = 0x97ee10u; // size=3238 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 BC 24 E0 01 00 00 66 44 0F 7F
constexpr uint32_t fn_97fac0 = 0x97fac0u; // size=1599 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 A4 24 B0 00 00 00 44 0F 29 9C
constexpr uint32_t fn_983f40 = 0x983f40u; // size=1888 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 AC 24 D0 00 00 00 44 0F 29 A4
constexpr uint32_t fn_9846a0 = 0x9846a0u; // size=1655 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 29 9C 24 80 00 00 00 66 44 0F
constexpr uint32_t fn_986320 = 0x986320u; // size=2157 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F B4 24 40 01 00 00 66 44 0F
constexpr uint32_t fn_9eb970 = 0x9eb970u; // size=1809 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 84 24 60 01 00 00 66 0F 7F BC
constexpr uint32_t fn_a27c00 = 0xa27c00u; // size=1687 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 0F 29 BC 24 30 01 00 00 66 0F 7F B4 24
constexpr uint32_t fn_a286f0 = 0xa286f0u; // size=3813 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 66 44 0F 29 B4 24 30 03 00 00 66 44 0F
constexpr uint32_t fn_a30a20 = 0xa30a20u; // size=2029 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 0F 29 BC 24 60 01 00 00 66 0F 7F B4 24
constexpr uint32_t fn_a33dc0 = 0xa33dc0u; // size=3598 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 03 00 00 44 0F 29 B4
constexpr uint32_t fn_b2a0d0 = 0xb2a0d0u; // size=2360 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 44 0F 29 BC 24 A0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_b2af10 = 0xb2af10u; // size=2829 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 44 0F 29 BC 24 F0 00 00 00 44 0F 29 B4
constexpr uint32_t fn_b49b80 = 0xb49b80u; // size=1518 AOB: 41 56 56 57 55 53 48 83 EC 60 66 44 0F 29 44 24 50 66 0F 29 7C 24 40 66 0F 29 74 24 30 48 83 B9
constexpr uint32_t fn_b4a170 = 0xb4a170u; // size=9032 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 66 44 0F 29 AC 24 10 01 00 00 66 44 0F
constexpr uint32_t fn_b4c8a0 = 0xb4c8a0u; // size=267 AOB: 56 57 53 48 83 EC 20 48 83 B9 B0 00 00 00 00 0F 84 ?? ?? ?? ?? 41 89 D1 49 89 C8 89 D0 48 33 81
constexpr uint32_t fn_b4c9b0 = 0xb4c9b0u; // size=5535 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 84 24 10
constexpr uint32_t fn_b4df50 = 0xb4df50u; // size=463 AOB: 41 57 41 56 56 57 53 48 81 EC 10 08 00 00 48 89 CE 48 FF 81 98 01 00 00 48 89 D7 48 83 B9 B0 00
constexpr uint32_t fn_b4e120 = 0xb4e120u; // size=1791 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 89 D3 48 89 CE E8 BD
constexpr uint32_t fn_b4e820 = 0xb4e820u; // size=267 AOB: 56 57 53 48 83 EC 20 48 83 B9 B0 00 00 00 00 0F 84 ?? ?? ?? ?? 41 89 D1 49 89 C8 89 D0 48 33 81
constexpr uint32_t fn_b5a720 = 0xb5a720u; // size=10024 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 44 0F 29 BC 24 10 02 00 00 66 44 0F 29
constexpr uint32_t fn_b95550 = 0xb95550u; // size=839 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 89 D7 48 89 CE 49 8B 18 4D 8B 70 08
constexpr uint32_t fn_bea190 = 0xbea190u; // size=19482 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 F0
constexpr uint32_t fn_bf5b30 = 0xbf5b30u; // size=10082 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 08 00 00 66 44 0F 29 BC 24 F0 07 00 00 66 44 0F
constexpr uint32_t fn_c6cf80 = 0xc6cf80u; // size=11493 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 83 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 29 B4 24 60 83
constexpr uint32_t fn_cd81d0 = 0xcd81d0u; // size=1906 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 0F 29 B4 24 E0 02 00 00 48 89 4C 24 38
constexpr uint32_t fn_cd8c00 = 0xcd8c00u; // size=908 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 40 03 00 00 48 89 D7 83 B9 00 FB 00 00 02 75 68 4C 8B
constexpr uint32_t fn_cd8f90 = 0xcd8f90u; // size=1014 AOB: 41 57 41 56 56 57 53 48 81 EC E0 00 00 00 83 B9 00 FB 00 00 02 75 3F 48 8B 02 4C 8B 7A 18 48 8B
constexpr uint32_t fn_cd93b0 = 0xcd93b0u; // size=533 AOB: 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 D7 48 89 CE 48 8D 4C 24 50 4C 89 C2 E8 ?? ?? ?? ?? 8B 44
constexpr uint32_t fn_cd9610 = 0xcd9610u; // size=666 AOB: 41 56 56 57 55 53 48 81 EC 20 01 00 00 66 0F 7F BC 24 10 01 00 00 66 0F 7F B4 24 00 01 00 00 83
constexpr uint32_t fn_cd98b0 = 0xcd98b0u; // size=371 AOB: 56 48 81 EC 10 01 00 00 48 89 CE 48 89 8C 24 D8 00 00 00 4C 8D 84 24 E0 00 00 00 0F 10 02 0F 10
constexpr uint32_t fn_2b22a60 = 0x2b22a60u; // size=780 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4C 8B 41 18 4D 85 C0 0F 84 ?? ?? ?? ?? 48 89 D3

} // namespace stalzoner_sdk::sr_client_world_entities
