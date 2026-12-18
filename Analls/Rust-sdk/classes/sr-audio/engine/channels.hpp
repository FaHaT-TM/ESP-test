#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-audio\src\engine\channels.rs
namespace stalzoner_sdk::sr_audio_engine_channels {

struct EngineChannels {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint32_t f_c; // +0xc
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint32_t f_20; // +0x20
    uint8_t pad_01[0x4]; // +0x24
    uint32_t f_28; // +0x28
    vec128 f_2c; // +0x2c
    vec128 f_3c; // +0x3c
    uint32_t f_4c; // +0x4c
    uint32_t f_50; // +0x50
    uint8_t f_54; // +0x54
    uint8_t f_55; // +0x55
    uint32_t f_56; // +0x56
    uint8_t pad_02[0x2]; // +0x5a
    float f_5c; // +0x5c
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint32_t f_78; // +0x78
    uint32_t f_7c; // +0x7c
    uint8_t pad_03[0x8]; // +0x80
    uint8_t f_88; // +0x88
    uint8_t f_89; // +0x89
    uint8_t pad_04[0x16]; // +0x8a
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_05[0x8]; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_06[0x8]; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_07[0x8]; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_08[0x8]; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_09[0x4]; // +0x128
    vec128 f_12c; // +0x12c
    uint8_t pad_10[0x14]; // +0x13c
    uint64_t f_150; // +0x150
    uint8_t pad_11[0x8]; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_12[0x18]; // +0x170
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_13[0x10]; // +0x198
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_14[0x8]; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_15[0x90]; // +0x1c8
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint8_t pad_16[0x8]; // +0x268
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint8_t pad_17[0x8]; // +0x290
    uint32_t f_298; // +0x298
    uint32_t f_29c; // +0x29c
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_18[0x8]; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_19[0x48]; // +0x2e0
    float f_328; // +0x328
    float f_32c; // +0x32c
    vec128 f_330; // +0x330
    uint64_t f_340; // +0x340
    uint8_t pad_20[0x20]; // +0x348
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint8_t pad_21[0x8]; // +0x380
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint8_t pad_22[0x38]; // +0x398
    uint64_t f_3d0; // +0x3d0
    uint64_t f_3d8; // +0x3d8
    uint64_t f_3e0; // +0x3e0
    uint8_t pad_23[0x188]; // +0x3e8
    uint64_t f_570; // +0x570
    uint8_t pad_24[0xb0]; // +0x578
    uint64_t f_628; // +0x628
    uint64_t f_630; // +0x630
    uint64_t f_638; // +0x638
    uint8_t pad_25[0x10]; // +0x640
    uint64_t f_650; // +0x650
    uint8_t pad_26[0x38]; // +0x658
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_27[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_28[0x8]; // +0x6b8
    uint64_t f_6c0; // +0x6c0
    uint8_t pad_29[0x8]; // +0x6c8
    uint64_t f_6d0; // +0x6d0
    uint64_t f_6d8; // +0x6d8
    uint64_t f_6e0; // +0x6e0
    uint64_t f_6e8; // +0x6e8
    uint8_t pad_30[0xc]; // +0x6f0
    uint32_t f_6fc; // +0x6fc
    uint8_t pad_31[0xc]; // +0x700
    uint32_t f_70c; // +0x70c
    uint8_t pad_32[0x1a]; // +0x710
    uint8_t f_72a; // +0x72a
    uint8_t pad_33[0x85]; // +0x72b
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_7c15c0 = 0x7c15c0u; // size=2298 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 44 0F 29 8C 24 20 01 00 00 44 0F 29 84
constexpr uint32_t fn_7c2e80 = 0x7c2e80u; // size=3581 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 66 44 0F 7F 84 24 B0 00 00 00 66 0F 7F
constexpr uint32_t fn_7c71e0 = 0x7c71e0u; // size=1284 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 66 44 0F 7F 84 24 F0 01 00 00 66 0F 7F
constexpr uint32_t fn_7c8170 = 0x7c8170u; // size=1633 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 66 44 0F 7F 84 24 20 01 00 00 66 0F 7F
constexpr uint32_t fn_7c87e0 = 0x7c87e0u; // size=598 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 8B A1 C8 00 00 00 4D 85 E4 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_7f7350 = 0x7f7350u; // size=469 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 89 44 24 28 4C 8B 61 10 4D 85 E4 0F 84 8E 01
constexpr uint32_t fn_845390 = 0x845390u; // size=856 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 48 8B B9 10 01 00 00 B0 01 48 85 FF 0F
constexpr uint32_t fn_185e430 = 0x185e430u; // size=319 AOB: 41 56 56 57 55 53 48 83 EC 40 48 89 C8 89 54 24 28 44 89 44 24 2C 48 8B 09 45 89 C3 4C 39 99 A8
constexpr uint32_t fn_2b1b400 = 0x2b1b400u; // size=886 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 66 0F 7F B4 24 90 00 00 00 48 89 54 24
constexpr uint32_t fn_2b1f890 = 0x2b1f890u; // size=908 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 0F 7F 7C 24 60 0F 29 74 24 50 4C 8B 69 18 4D
constexpr uint32_t fn_2b24760 = 0x2b24760u; // size=6970 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 44 0F 29 BC 24 00 03 00 00 44 0F 29 B4
constexpr uint32_t fn_2b771a0 = 0x2b771a0u; // size=361 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 89 44 24 30 48 8B 41 50 4C 8B 61 68 4C 39 E0
constexpr uint32_t fn_2c0ab40 = 0x2c0ab40u; // size=994 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 4C 24 30 48 8B B1 20 01 00 00 48 85 F6 0F
constexpr uint32_t fn_2c6a4c0 = 0x2c6a4c0u; // size=940 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 84 24 D0 00 00 00 66 0F 7F
constexpr uint32_t fn_30f89c0 = 0x30f89c0u; // size=1407 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 66 44 0F 29 84 24 F0 00 00 00 66 0F 29

} // namespace stalzoner_sdk::sr_audio_engine_channels
