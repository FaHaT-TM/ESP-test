#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\pages\snowman.rs
namespace stalzoner_sdk::sr_client_screens_new_year_pages_snowman {

struct ScreensNewYearPagesSnowman {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    vec128 f_84; // +0x84
    uint32_t f_94; // +0x94
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    uint8_t pad_02[0xc]; // +0xc8
    uint32_t f_d4; // +0xd4
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint32_t f_f8; // +0xf8
    uint8_t pad_03[0xc]; // +0xfc
    float f_108; // +0x108
    uint8_t pad_04[0x14]; // +0x10c
    uint64_t f_120; // +0x120
    vec128 f_128; // +0x128
    float f_138; // +0x138
    uint8_t pad_05[0x4]; // +0x13c
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_06[0x8]; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_07[0x8]; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_08[0x8]; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_09[0x5]; // +0x198
    vec128 f_19d; // +0x19d
    vec128 f_1ad; // +0x1ad
    vec128 f_1bd; // +0x1bd
    vec128 f_1cd; // +0x1cd
    uint8_t pad_10[0xb]; // +0x1dd
    uint32_t f_1e8; // +0x1e8
    uint8_t pad_11[0x1c]; // +0x1ec
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint8_t pad_12[0x8]; // +0x220
    uint32_t f_228; // +0x228
    uint8_t pad_13[0x3c]; // +0x22c
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint8_t pad_14[0x10]; // +0x278
    uint64_t f_288; // +0x288
    uint8_t pad_15[0x10]; // +0x290
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint8_t pad_16[0x20]; // +0x2c0
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_17[0x8]; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_18[0x1c]; // +0x310
    uint32_t f_32c; // +0x32c
    double f_330; // +0x330
    uint8_t pad_19[0x3c]; // +0x338
    float f_374; // +0x374
    uint8_t pad_20[0x40]; // +0x378
    uint64_t f_3b8; // +0x3b8
    uint64_t f_3c0; // +0x3c0
    uint8_t pad_21[0x30]; // +0x3c8
    uint64_t f_3f8; // +0x3f8
    vec128 f_400; // +0x400
    uint8_t pad_22[0x10]; // +0x410
    double f_420; // +0x420
    uint8_t pad_23[0x18]; // +0x428
    uint64_t f_440; // +0x440
    uint8_t pad_24[0x20]; // +0x448
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
    uint8_t pad_25[0x8]; // +0x478
    double f_480; // +0x480
    uint8_t pad_26[0x20]; // +0x488
    uint32_t f_4a8; // +0x4a8
    uint64_t f_4ac; // +0x4ac
    vec128 f_4b4; // +0x4b4
    uint8_t pad_27[0x4]; // +0x4c4
    vec128 f_4c8; // +0x4c8
    vec128 f_4d8; // +0x4d8
    uint8_t pad_28[0x4]; // +0x4e8
    vec128 f_4ec; // +0x4ec
    uint32_t f_4fc; // +0x4fc
    uint8_t pad_29[0x4]; // +0x500
    vec128 f_504; // +0x504
    vec128 f_514; // +0x514
    uint8_t pad_30[0x288c]; // +0x524
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_b10dd0 = 0xb10dd0u; // size=3982 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 CF 48 8B 42 10
constexpr uint32_t fn_b11d60 = 0xb11d60u; // size=3531 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 B0 1A 00
constexpr uint32_t fn_b12eb0 = 0xb12eb0u; // size=7187 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 89 CD 4C
constexpr uint32_t fn_c9aea0 = 0xc9aea0u; // size=7273 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 44 0F 29 BC 24 80 01 00 00 66 44 0F
constexpr uint32_t fn_ca5560 = 0xca5560u; // size=16496 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 09 00 00 44 0F 29 94 24 80 09 00 00 44 0F 29 8C

} // namespace stalzoner_sdk::sr_client_screens_new_year_pages_snowman
