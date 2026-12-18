#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\tutorial\runtime.rs
namespace stalzoner_sdk::sr_client_features_tutorial_runtime {

struct FeaturesTutorialRuntime {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x2]; // +0x4
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint8_t f_18; // +0x18
    uint8_t pad_03[0x7]; // +0x19
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_04[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_05[0x20]; // +0x60
    uint64_t f_80; // +0x80
    uint8_t pad_06[0x8]; // +0x88
    uint32_t f_90; // +0x90
    uint8_t pad_07[0x1c]; // +0x94
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_08[0x10]; // +0xc0
    uint64_t f_d0; // +0xd0
    uint32_t f_d8; // +0xd8
    uint8_t pad_09[0xa4]; // +0xdc
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_10[0x8]; // +0x190
    uint64_t f_198; // +0x198
    vec128 f_1a0; // +0x1a0
    uint8_t pad_11[0x8]; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_12[0x8]; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint8_t pad_13[0x8]; // +0x208
    uint64_t f_210; // +0x210
    vec128 f_218; // +0x218
    vec128 f_228; // +0x228
    vec128 f_238; // +0x238
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    vec128 f_268; // +0x268
    vec128 f_278; // +0x278
    vec128 f_288; // +0x288
    vec128 f_298; // +0x298
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_14[0x10]; // +0x2b0
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_15[0x8]; // +0x2d0
    vec128 f_2d8; // +0x2d8
    uint8_t pad_16[0x10]; // +0x2e8
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint8_t pad_17[0x58]; // +0x308
    uint64_t f_360; // +0x360
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint8_t pad_18[0x8]; // +0x380
    uint64_t f_388; // +0x388
    uint8_t pad_19[0x278]; // +0x390
    uint32_t f_608; // +0x608
    uint8_t pad_20[0x174]; // +0x60c
    uint64_t f_780; // +0x780
    uint8_t pad_21[0x18]; // +0x788
    uint64_t f_7a0; // +0x7a0
    uint8_t pad_22[0x2c8]; // +0x7a8
    vec128 f_a70; // +0xa70
    uint8_t pad_23[0x10]; // +0xa80
    double f_a90; // +0xa90
    uint8_t pad_24[0xfa8]; // +0xa98
    uint64_t f_1a40; // +0x1a40
};

// Functions
constexpr uint32_t fn_13db860 = 0x13db860u; // size=3335 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 4C 24 38 4D 89 C7 48 89 CE 48 89
constexpr uint32_t fn_13dc570 = 0x13dc570u; // size=624 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 0F 29 7C 24 50 0F 29 74 24 40 83 B9 30 86 00 00
constexpr uint32_t fn_13de630 = 0x13de630u; // size=969 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 66 0F 7F 74 24 30 4C 8B 39 4C 8B 41 08 4D 39 C7
constexpr uint32_t fn_152ccf0 = 0x152ccf0u; // size=3448 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 08 00 00 66 44 0F 7F BC 24 60 08 00 00 66 44 0F
constexpr uint32_t fn_152e390 = 0x152e390u; // size=1113 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 70 83 3A 01 0F 85 ?? ?? ?? ?? 83 B9 08 37 01 00 FE 0F 84
constexpr uint32_t fn_152e7f0 = 0x152e7f0u; // size=1000 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 0F 29 B4 24 90 00 00 00 4C 89 C3 48 89
constexpr uint32_t fn_152ebe0 = 0x152ebe0u; // size=2031 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 3A 01 0F 85 ?? ?? ?? ?? 48 89 D7 48
constexpr uint32_t fn_152f3d0 = 0x152f3d0u; // size=1081 AOB: 41 57 41 56 56 57 53 48 83 EC 60 83 3A 01 0F 85 ?? ?? ?? ?? 48 89 D6 48 89 CF 48 8B 5A 08 48 85
constexpr uint32_t fn_152f810 = 0x152f810u; // size=985 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 07 00 00 48 89 D3 48 89 CF 8B 05 F5 E4 A3 03 65
constexpr uint32_t fn_1530130 = 0x1530130u; // size=1438 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 0F 7F 74 24 60 44 88 4C 24 27 48 8B 81 70 49
constexpr uint32_t fn_15306d0 = 0x15306d0u; // size=2869 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 07 00 00 66 44 0F 7F 84 24 A0 07 00 00 0F 29 BC
constexpr uint32_t fn_1531860 = 0x1531860u; // size=2130 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 83 3A 01 0F 85 ?? ?? ?? ?? 49 89 CD 48

} // namespace stalzoner_sdk::sr_client_features_tutorial_runtime
