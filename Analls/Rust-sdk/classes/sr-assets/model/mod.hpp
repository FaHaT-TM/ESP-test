#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\model\mod.rs
namespace stalzoner_sdk::sr_assets_model_mod {

struct ModelMod {
    uint8_t pad_00[0x1]; // +0x0
    vec128 f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x11
    vec128 f_14; // +0x14
    vec128 f_24; // +0x24
    double f_34; // +0x34
    vec128 f_3c; // +0x3c
    uint32_t f_4c; // +0x4c
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    double f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    float f_78; // +0x78
    uint8_t pad_02[0x4]; // +0x7c
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint32_t f_90; // +0x90
    uint32_t f_94; // +0x94
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x8]; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_06[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_07[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_08[0x8]; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_09[0x8]; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_10[0x20]; // +0x158
    uint64_t f_178; // +0x178
    uint8_t pad_11[0x8]; // +0x180
    uint32_t f_188; // +0x188
    uint8_t pad_12[0x4]; // +0x18c
    uint64_t f_190; // +0x190
    uint8_t pad_13[0x24]; // +0x198
    uint32_t f_1bc; // +0x1bc
    uint32_t f_1c0; // +0x1c0
    uint8_t pad_14[0x6c]; // +0x1c4
    uint8_t f_230; // +0x230
    uint8_t pad_15[0x3f]; // +0x231
    uint32_t f_270; // +0x270
    uint8_t pad_16[0x14]; // +0x274
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint8_t pad_17[0x8]; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_18[0x4]; // +0x2b0
    uint32_t f_2b4; // +0x2b4
};

// Functions
constexpr uint32_t fn_77fb60 = 0x77fb60u; // size=363 AOB: 56 48 83 EC 20 8B 82 BC 01 00 00 48 85 C0 74 53 48 C1 E0 04 48 39 42 58 75 49 4C 8B 52 70 4A 8D
constexpr uint32_t fn_77fcd0 = 0x77fcd0u; // size=463 AOB: 56 57 53 48 83 EC 20 48 89 D0 44 8B 92 BC 01 00 00 48 8B 52 58 4D 85 D2 74 46 49 C1 E2 04 4C 39
constexpr uint32_t fn_1bcf2e0 = 0x1bcf2e0u; // size=4771 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 66 44 0F 29 BC 24 60 03 00 00 66 44 0F
constexpr uint32_t fn_1be3330 = 0x1be3330u; // size=4357 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 66 44 0F 29 BC 24 E0 02 00 00 66 44 0F
constexpr uint32_t fn_23777a0 = 0x23777a0u; // size=1130 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 44 0F 29 AC 24 00 02 00 00 44 0F 29 A4
constexpr uint32_t fn_3966680 = 0x3966680u; // size=1130 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 44 0F 29 AC 24 00 02 00 00 44 0F 29 A4
constexpr uint32_t fn_398a000 = 0x398a000u; // size=4066 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 90 12
constexpr uint32_t fn_398c3d0 = 0x398c3d0u; // size=3383 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3996490 = 0x3996490u; // size=1932 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 44 0F 29 BC 24 C0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_3aaec80 = 0x3aaec80u; // size=12033 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 09 00 00 44 0F 29 BC 24 F0 08 00 00 44 0F 29 B4
constexpr uint32_t fn_3af2c80 = 0x3af2c80u; // size=254 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 8B 71 08 48 8B 79 10 4C 8B 12 4C 8B 5A 08 48 29 F7 0F
constexpr uint32_t fn_3af4360 = 0x3af4360u; // size=1580 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 0F 29 B4 24 30 01 00 00 4C 8B 09 48 8B
constexpr uint32_t fn_3bccbd0 = 0x3bccbd0u; // size=8030 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 03 00 00 4C 89 8C 24 28 01 00 00 4C 89 84 24 00
constexpr uint32_t fn_3c98ce0 = 0x3c98ce0u; // size=4595 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 66 44 0F 29 BC 24 50 03 00 00 66 44 0F
constexpr uint32_t fn_3ca53e0 = 0x3ca53e0u; // size=516 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 4C 8B 59 08 4C 8B 0A 4C 8B 52 08 4C 89 DE 48 2B 71 10 0F

} // namespace stalzoner_sdk::sr_assets_model_mod
