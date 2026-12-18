#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\aabb_tree.rs
namespace stalzoner_sdk::sr_world_gameobject_aabb_tree {

struct GameobjectAabbTree {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    float f_28; // +0x28
    float f_2c; // +0x2c
    float f_30; // +0x30
    float f_34; // +0x34
    float f_38; // +0x38
    float f_3c; // +0x3c
    float f_40; // +0x40
    float f_44; // +0x44
    float f_48; // +0x48
    float f_4c; // +0x4c
    float f_50; // +0x50
    float f_54; // +0x54
    float f_58; // +0x58
    float f_5c; // +0x5c
    double f_60; // +0x60
    double f_68; // +0x68
    double f_70; // +0x70
    uint8_t pad_02[0x18]; // +0x78
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_03[0x18]; // +0xb0
    uint64_t f_c8; // +0xc8
    uint8_t pad_04[0x10]; // +0xd0
    uint64_t f_e0; // +0xe0
    uint32_t f_e8; // +0xe8
    uint32_t f_ec; // +0xec
    uint32_t f_f0; // +0xf0
    uint32_t f_f4; // +0xf4
    uint8_t pad_05[0x28]; // +0xf8
    vec128 f_120; // +0x120
    vec128 f_130; // +0x130
    vec128 f_140; // +0x140
    vec128 f_150; // +0x150
    vec128 f_160; // +0x160
    vec128 f_170; // +0x170
    uint8_t pad_06[0x10]; // +0x180
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_07[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_08[0x8]; // +0x1d0
    vec128 f_1d8; // +0x1d8
    double f_1e8; // +0x1e8
    double f_1f0; // +0x1f0
    double f_1f8; // +0x1f8
    double f_200; // +0x200
    uint8_t pad_09[0x8]; // +0x208
    uint64_t f_210; // +0x210
    uint8_t pad_10[0x10]; // +0x218
    uint64_t f_228; // +0x228
    uint8_t pad_11[0x98]; // +0x230
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_12[0x90]; // +0x2d8
    vec128 f_368; // +0x368
    vec128 f_378; // +0x378
    uint8_t pad_13[0x38]; // +0x388
    vec128 f_3c0; // +0x3c0
    uint64_t f_3d0; // +0x3d0
    vec128 f_3d8; // +0x3d8
    uint8_t pad_14[0x8]; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint8_t pad_15[0x10]; // +0x3f8
    double f_408; // +0x408
    float f_410; // +0x410
    uint8_t pad_16[0x64]; // +0x414
    uint64_t f_478; // +0x478
    uint8_t pad_17[0x20]; // +0x480
    uint64_t f_4a0; // +0x4a0
    uint8_t pad_18[0x6c]; // +0x4a8
    uint32_t f_514; // +0x514
    uint8_t pad_19[0x160]; // +0x518
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_20[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_21[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_22[0xb0]; // +0x6b8
    vec128 f_768; // +0x768
    vec128 f_778; // +0x778
    vec128 f_788; // +0x788
    uint8_t pad_23[0x28]; // +0x798
    vec128 f_7c0; // +0x7c0
    uint8_t pad_24[0x158]; // +0x7d0
    uint64_t f_928; // +0x928
    uint8_t pad_25[0x108]; // +0x930
    uint64_t f_a38; // +0xa38
    uint64_t f_a40; // +0xa40
    uint64_t f_a48; // +0xa48
    uint8_t pad_26[0x10]; // +0xa50
    uint64_t f_a60; // +0xa60
    uint64_t f_a68; // +0xa68
    uint8_t pad_27[0x110]; // +0xa70
    uint64_t f_b80; // +0xb80
    uint64_t f_b88; // +0xb88
    uint8_t pad_28[0x8]; // +0xb90
    uint64_t f_b98; // +0xb98
    uint8_t pad_29[0x8]; // +0xba0
    uint32_t f_ba8; // +0xba8
    uint8_t pad_30[0x9c]; // +0xbac
    uint64_t f_c48; // +0xc48
    uint8_t pad_31[0x18]; // +0xc50
    uint64_t f_c68; // +0xc68
    uint8_t pad_32[0xc0]; // +0xc70
    uint64_t f_d30; // +0xd30
    uint8_t pad_33[0xfd0]; // +0xd38
    uint32_t f_1d08; // +0x1d08
    uint8_t pad_34[0x1244]; // +0x1d0c
    uint64_t f_2f50; // +0x2f50
    uint64_t f_2f58; // +0x2f58
    uint8_t pad_35[0x288]; // +0x2f60
    uint64_t f_31e8; // +0x31e8
};

// Functions
constexpr uint32_t fn_22bef10 = 0x22bef10u; // size=1866 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 44 0F 29 BC 24 40 02 00 00 44 0F 29 B4
constexpr uint32_t fn_22bf660 = 0x22bf660u; // size=4446 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 04 00 00 44 0F 29 BC 24 30 04 00 00 44 0F 29 B4
constexpr uint32_t fn_22c07c0 = 0x22c07c0u; // size=1287 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 44 0F 29 9C 24 10 02 00 00 44 0F 29 94
constexpr uint32_t fn_22c0cd0 = 0x22c0cd0u; // size=2146 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 44 0F 29 BC 24 30 03 00 00 44 0F 29 B4
constexpr uint32_t fn_22c1540 = 0x22c1540u; // size=2684 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 03 00 00 44 0F 29 BC 24 B0 03 00 00 44 0F 29 B4
constexpr uint32_t fn_22c1fc0 = 0x22c1fc0u; // size=2424 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 44 0F 29 BC 24 20 03 00 00 44 0F 29 B4
constexpr uint32_t fn_22c2940 = 0x22c2940u; // size=2146 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 44 0F 29 BC 24 30 03 00 00 44 0F 29 B4
constexpr uint32_t fn_22c31b0 = 0x22c31b0u; // size=2951 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 44 0F 29 BC 24 50 03 00 00 44 0F 29 B4
constexpr uint32_t fn_22c3d40 = 0x22c3d40u; // size=946 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 A4 24 90 01 00 00 44 0F 29 9C
constexpr uint32_t fn_22c4100 = 0x22c4100u; // size=2766 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 44 0F 29 BC 24 50 03 00 00 44 0F 29 B4
constexpr uint32_t fn_22c4bd0 = 0x22c4bd0u; // size=2346 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 44 0F 29 BC 24 20 03 00 00 44 0F 29 B4
constexpr uint32_t fn_22c5500 = 0x22c5500u; // size=1176 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 9C 24 90 01 00 00 44 0F 29 94
constexpr uint32_t fn_22c59a0 = 0x22c59a0u; // size=2785 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 44 0F 29 BC 24 60 03 00 00 44 0F 29 B4
constexpr uint32_t fn_22c6490 = 0x22c6490u; // size=1065 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 9C 24 90 01 00 00 44 0F 29 94
constexpr uint32_t fn_22c68c0 = 0x22c68c0u; // size=1757 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 A4 24 D0 01 00 00 44 0F 29 9C
constexpr uint32_t fn_22c6fa0 = 0x22c6fa0u; // size=1897 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 44 0F 29 B4 24 F0 01 00 00 44 0F 29 AC
constexpr uint32_t fn_22c7710 = 0x22c7710u; // size=912 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 44 0F 29 9C 24 80 01 00 00 44 0F 29 94
constexpr uint32_t fn_22c7aa0 = 0x22c7aa0u; // size=1241 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 9C 24 D0 01 00 00 44 0F 29 94
constexpr uint32_t fn_22c7f80 = 0x22c7f80u; // size=1018 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 44 0F 29 9C 24 A0 01 00 00 44 0F 29 94
constexpr uint32_t fn_22c8380 = 0x22c8380u; // size=1490 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 66 44 0F 7F B4 24 10 02 00 00 66 44 0F
constexpr uint32_t fn_22c8960 = 0x22c8960u; // size=1644 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 66 44 0F 7F B4 24 10 02 00 00 66 44 0F
constexpr uint32_t fn_22c8fd0 = 0x22c8fd0u; // size=1243 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 9C 24 D0 01 00 00 44 0F 29 94
constexpr uint32_t fn_244caf0 = 0x244caf0u; // size=335 AOB: 41 56 56 57 55 53 48 83 EC 20 49 89 CB 48 83 BA B8 00 00 00 00 0F 84 ?? ?? ?? ?? 49 89 D2 48 8B
constexpr uint32_t fn_244cc40 = 0x244cc40u; // size=595 AOB: 48 81 EC 88 00 00 00 44 0F 29 5C 24 70 44 0F 29 54 24 60 44 0F 29 4C 24 50 44 0F 29 44 24 40 0F
constexpr uint32_t fn_244cea0 = 0x244cea0u; // size=404 AOB: 41 57 41 56 56 57 55 53 48 83 EC 48 66 0F 7F 7C 24 30 0F 29 74 24 20 48 89 CE 8B 81 F0 00 00 00
constexpr uint32_t fn_244d040 = 0x244d040u; // size=1626 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 44 0F 29 84 24 90 00 00 00 0F 29 BC 24
constexpr uint32_t fn_244d9f0 = 0x244d9f0u; // size=1026 AOB: 41 57 41 56 56 57 55 53 48 83 EC 58 49 89 D0 48 89 CE 48 8B 81 C8 00 00 00 48 31 D0 48 B9 2D 7F
constexpr uint32_t fn_244de00 = 0x244de00u; // size=1015 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 89 D6 4C 63 CA 48 8B 91 98 00 00 00 4C 39 CA 0F
constexpr uint32_t fn_2515b90 = 0x2515b90u; // size=7378 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 44 0F 29 A4 24 20 02 00 00 44 0F 29 9C
constexpr uint32_t fn_25199a0 = 0x25199a0u; // size=4736 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 44 0F 29 BC 24 A0 02 00 00 44 0F 29 B4
constexpr uint32_t fn_251ae80 = 0x251ae80u; // size=5595 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 44 0F 29 A4 24 80 02 00 00 44 0F 29 9C

} // namespace stalzoner_sdk::sr_world_gameobject_aabb_tree
