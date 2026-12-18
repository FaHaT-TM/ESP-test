#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\new_year\config.rs
namespace stalzoner_sdk::sr_client_features_new_year_config {

struct FeaturesNewYearConfig {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint32_t f_d8; // +0xd8
    uint8_t pad_02[0x4]; // +0xdc
    vec128 f_e0; // +0xe0
    uint64_t f_f0; // +0xf0
    uint8_t pad_03[0x8]; // +0xf8
    uint64_t f_100; // +0x100
    float f_108; // +0x108
    uint32_t f_10c; // +0x10c
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint8_t pad_04[0x20]; // +0x130
    uint64_t f_150; // +0x150
    uint8_t pad_05[0x10]; // +0x158
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_06[0xd]; // +0x180
    vec128 f_18d; // +0x18d
    vec128 f_19d; // +0x19d
    uint8_t pad_07[0x3]; // +0x1ad
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_08[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_09[0xd]; // +0x1d8
    vec128 f_1e5; // +0x1e5
    vec128 f_1f5; // +0x1f5
    vec128 f_205; // +0x205
    vec128 f_215; // +0x215
    uint8_t pad_10[0x8b]; // +0x225
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint8_t pad_11[0xc]; // +0x2c0
    uint32_t f_2cc; // +0x2cc
    uint8_t pad_12[0x10]; // +0x2d0
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_13[0x58]; // +0x310
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint8_t pad_14[0x8]; // +0x378
    uint64_t f_380; // +0x380
    uint64_t f_388; // +0x388
    uint8_t pad_15[0x20]; // +0x390
    double f_3b0; // +0x3b0
    uint8_t pad_16[0x18]; // +0x3b8
    double f_3d0; // +0x3d0
    uint64_t f_3d8; // +0x3d8
    uint8_t pad_17[0x68]; // +0x3e0
    double f_448; // +0x448
    uint8_t pad_18[0x8]; // +0x450
    uint64_t f_458; // +0x458
    uint8_t pad_19[0x4c]; // +0x460
    uint32_t f_4ac; // +0x4ac
    uint32_t f_4b0; // +0x4b0
    uint8_t pad_20[0x48]; // +0x4b4
    uint32_t f_4fc; // +0x4fc
    uint8_t pad_21[0x8]; // +0x500
    uint32_t f_508; // +0x508
    uint32_t f_50c; // +0x50c
    uint8_t pad_22[0xc]; // +0x510
    uint32_t f_51c; // +0x51c
    uint8_t pad_23[0x10]; // +0x520
    uint32_t f_530; // +0x530
    uint8_t pad_24[0x15c]; // +0x534
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_25[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_26[0x64]; // +0x6b8
    uint32_t f_71c; // +0x71c
    uint8_t pad_27[0x2688]; // +0x720
    uint64_t f_2da8; // +0x2da8
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_28[0x8f8]; // +0x2db8
    uint64_t f_36b0; // +0x36b0
    uint8_t pad_29[0x20]; // +0x36b8
    uint64_t f_36d8; // +0x36d8
    uint64_t f_36e0; // +0x36e0
};

// Functions
constexpr uint32_t fn_a6f050 = 0xa6f050u; // size=8096 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 F0 23
constexpr uint32_t fn_aaed00 = 0xaaed00u; // size=9710 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 20 18
constexpr uint32_t fn_ab1d70 = 0xab1d70u; // size=42604 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 60 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 A0
constexpr uint32_t fn_ad4630 = 0xad4630u; // size=21177 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 28 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 C0 28
constexpr uint32_t fn_b8cc50 = 0xb8cc50u; // size=262 AOB: 48 83 EC 28 49 89 D0 48 8B 51 58 49 39 D0 0F 83 ?? ?? ?? ?? 48 8B 41 50 4D 69 C8 18 01 00 00 42
constexpr uint32_t fn_c54480 = 0xc54480u; // size=14463 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 05 00 00 44 0F 29 84 24 90 05 00 00 0F 29 BC 24
constexpr uint32_t fn_c88740 = 0xc88740u; // size=64969 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 48 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 C0 48
constexpr uint32_t fn_f15100 = 0xf15100u; // size=1139 AOB: 41 57 41 56 56 57 53 48 81 EC 80 00 00 00 48 89 CE 0F B6 84 24 E0 00 00 00 4C 8B 9C 24 D8 00 00
constexpr uint32_t fn_14fcb60 = 0x14fcb60u; // size=32191 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 69 01 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F B4 24 50
constexpr uint32_t fn_3329570 = 0x3329570u; // size=37953 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 3E 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 9C 24 F0

} // namespace stalzoner_sdk::sr_client_features_new_year_config
