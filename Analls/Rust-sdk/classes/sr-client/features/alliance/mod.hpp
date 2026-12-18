#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\alliance\mod.rs
namespace stalzoner_sdk::sr_client_features_alliance_mod {

struct FeaturesAllianceMod {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint32_t f_60; // +0x60
    uint32_t f_64; // +0x64
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint8_t pad_03[0x58]; // +0x70
    uint32_t f_c8; // +0xc8
    uint8_t pad_04[0x44]; // +0xcc
    uint64_t f_110; // +0x110
    uint8_t pad_05[0x278]; // +0x118
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_06[0x28]; // +0x3a0
    uint64_t f_3c8; // +0x3c8
    uint8_t pad_07[0x18]; // +0x3d0
    vec128 f_3e8; // +0x3e8
    uint8_t pad_08[0x8]; // +0x3f8
    vec128 f_400; // +0x400
    uint8_t pad_09[0x8]; // +0x410
    vec128 f_418; // +0x418
    uint8_t pad_10[0x8]; // +0x428
    vec128 f_430; // +0x430
    uint8_t pad_11[0x8]; // +0x440
    vec128 f_448; // +0x448
    uint8_t pad_12[0x8]; // +0x458
    vec128 f_460; // +0x460
    uint8_t pad_13[0x18]; // +0x470
    uint64_t f_488; // +0x488
    uint64_t f_490; // +0x490
    vec128 f_498; // +0x498
    uint64_t f_4a8; // +0x4a8
    uint64_t f_4b0; // +0x4b0
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint8_t pad_14[0x8]; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint64_t f_4d8; // +0x4d8
    uint8_t pad_15[0x38]; // +0x4e0
    uint64_t f_518; // +0x518
    uint64_t f_520; // +0x520
    uint8_t pad_16[0x8]; // +0x528
    uint64_t f_530; // +0x530
    uint64_t f_538; // +0x538
    uint64_t f_540; // +0x540
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint8_t pad_17[0x20]; // +0x558
    uint32_t f_578; // +0x578
    double f_57c; // +0x57c
    uint8_t pad_18[0x4]; // +0x584
    uint64_t f_588; // +0x588
    uint64_t f_590; // +0x590
    uint8_t pad_19[0x20]; // +0x598
    uint32_t f_5b8; // +0x5b8
    uint8_t pad_20[0x4]; // +0x5bc
    uint32_t f_5c0; // +0x5c0
    uint32_t f_5c4; // +0x5c4
    uint32_t f_5c8; // +0x5c8
    uint32_t f_5cc; // +0x5cc
    vec128 f_5d0; // +0x5d0
    uint8_t pad_21[0x10]; // +0x5e0
    uint64_t f_5f0; // +0x5f0
    uint8_t pad_22[0xc]; // +0x5f8
    uint32_t f_604; // +0x604
    uint32_t f_608; // +0x608
    uint64_t f_60c; // +0x60c
    uint8_t pad_23[0x8]; // +0x614
    uint8_t f_61c; // +0x61c
    uint8_t pad_24[0x2793]; // +0x61d
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_3430d50 = 0x3430d50u; // size=23154 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 03 00 00 66 44 0F 7F AC 24 A0 03 00 00 66 44 0F
constexpr uint32_t fn_3532b90 = 0x3532b90u; // size=11187 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 03 00 00 66 44 0F 7F BC 24 E0 03 00 00 44 0F 29
constexpr uint32_t fn_3535750 = 0x3535750u; // size=1160 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 0F B6 02 48 83 F8 04 0F 87 ?? ?? ?? ?? 4C 8D 05 96 84

} // namespace stalzoner_sdk::sr_client_features_alliance_mod
