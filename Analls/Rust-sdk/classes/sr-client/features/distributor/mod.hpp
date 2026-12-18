#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\distributor\mod.rs
namespace stalzoner_sdk::sr_client_features_distributor_mod {

struct FeaturesDistributorMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_01[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_02[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_03[0x8]; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_04[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_05[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_06[0x8]; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint8_t pad_07[0x8]; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_08[0x100]; // +0x168
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint8_t pad_09[0x8]; // +0x278
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_10[0x38]; // +0x290
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_11[0x8]; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_12[0x8]; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint8_t pad_13[0x8]; // +0x308
    uint64_t f_310; // +0x310
    uint64_t f_318; // +0x318
    uint8_t pad_14[0x8]; // +0x320
    uint64_t f_328; // +0x328
    uint64_t f_330; // +0x330
    uint8_t pad_15[0x8]; // +0x338
    uint64_t f_340; // +0x340
    uint64_t f_348; // +0x348
    uint8_t pad_16[0x8]; // +0x350
    uint64_t f_358; // +0x358
    uint64_t f_360; // +0x360
    uint8_t pad_17[0x8]; // +0x368
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint8_t pad_18[0x88]; // +0x380
    uint64_t f_408; // +0x408
    uint64_t f_410; // +0x410
};

// Functions
constexpr uint32_t fn_14e75d0 = 0x14e75d0u; // size=6525 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 05 00 00 4C 89 C7 49 89 D7 48 89 CD 44 0F B6 A2
constexpr uint32_t fn_14e91e0 = 0x14e91e0u; // size=3499 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 48 89 D5 49 89 CC 48 8B 05 ?? ?? ?? ??
constexpr uint32_t fn_1578480 = 0x1578480u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_distributor_mod
