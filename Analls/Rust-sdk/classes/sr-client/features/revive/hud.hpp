#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\revive\hud.rs
namespace stalzoner_sdk::sr_client_features_revive_hud {

struct FeaturesReviveHud {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    uint8_t pad_02[0x10]; // +0x78
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0xc]; // +0x98
    vec128 f_a4; // +0xa4
    uint8_t pad_04[0x24]; // +0xb4
    double f_d8; // +0xd8
    vec128 f_e0; // +0xe0
    uint32_t f_f0; // +0xf0
    uint32_t f_f4; // +0xf4
    uint8_t pad_05[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_06[0x20]; // +0x110
    double f_130; // +0x130
    uint8_t pad_07[0xc]; // +0x138
    uint32_t f_144; // +0x144
    uint8_t pad_08[0x18]; // +0x148
    uint64_t f_160; // +0x160
    uint8_t pad_09[0x70]; // +0x168
    vec128 f_1d8; // +0x1d8
    vec128 f_1e8; // +0x1e8
    vec128 f_1f8; // +0x1f8
    uint8_t pad_10[0x160]; // +0x208
    double f_368; // +0x368
    double f_370; // +0x370
    double f_378; // +0x378
    double f_380; // +0x380
    uint32_t f_388; // +0x388
    uint8_t pad_11[0x4]; // +0x38c
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint64_t f_3a0; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint64_t f_3c0; // +0x3c0
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    uint64_t f_3d8; // +0x3d8
    uint64_t f_3e0; // +0x3e0
    uint64_t f_3e8; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint64_t f_3f8; // +0x3f8
    uint64_t f_400; // +0x400
    uint64_t f_408; // +0x408
    uint64_t f_410; // +0x410
    uint32_t f_418; // +0x418
    vec128 f_41c; // +0x41c
    uint8_t pad_12[0x4]; // +0x42c
    uint64_t f_430; // +0x430
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint32_t f_458; // +0x458
    vec128 f_45c; // +0x45c
    uint8_t pad_13[0x4]; // +0x46c
    uint64_t f_470; // +0x470
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    uint64_t f_490; // +0x490
    uint64_t f_498; // +0x498
    uint64_t f_4a0; // +0x4a0
    uint64_t f_4a8; // +0x4a8
    uint64_t f_4b0; // +0x4b0
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint32_t f_4c8; // +0x4c8
    vec128 f_4cc; // +0x4cc
    float f_4dc; // +0x4dc
    float f_4e0; // +0x4e0
    uint8_t f_4e4; // +0x4e4
    uint8_t pad_14[0xb]; // +0x4e5
    uint32_t f_4f0; // +0x4f0
    uint8_t pad_15[0x12c]; // +0x4f4
    uint64_t f_620; // +0x620
    uint8_t pad_16[0xc]; // +0x628
    uint64_t f_634; // +0x634
    uint8_t pad_17[0x54]; // +0x63c
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_18[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_19[0x48]; // +0x6b8
    uint64_t f_700; // +0x700
    uint8_t pad_20[0x60]; // +0x708
    vec128 f_768; // +0x768
    vec128 f_778; // +0x778
    vec128 f_788; // +0x788
    uint8_t pad_21[0x18]; // +0x798
    uint32_t f_7b0; // +0x7b0
    uint8_t pad_22[0xc]; // +0x7b4
    float f_7c0; // +0x7c0
    float f_7c4; // +0x7c4
    uint8_t pad_23[0xb1c]; // +0x7c8
    uint32_t f_12e4; // +0x12e4
    uint8_t pad_24[0x1ac8]; // +0x12e8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_b54f30 = 0xb54f30u; // size=19300 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 0A 00 00 66 44 0F 7F BC 24 90 0A 00 00 44 0F 29
constexpr uint32_t fn_c4f0f0 = 0xc4f0f0u; // size=3106 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 66 0F 29 B4 24 F0 01 00 00 4C 89 44 24
constexpr uint32_t fn_c50310 = 0xc50310u; // size=1220 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 4C 8B 39 49 8B 47 10 49 BC FF FF FF FF
constexpr uint32_t fn_ccc5c0 = 0xccc5c0u; // size=14178 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 36 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 30 36 00

} // namespace stalzoner_sdk::sr_client_features_revive_hud
