#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass.rs
namespace stalzoner_sdk::sr_client_screens_season_pass {

struct ScreensSeasonPass {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x2]; // +0xd
    uint32_t f_f; // +0xf
    uint8_t pad_02[0x1]; // +0x13
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x4]; // +0x48
    uint32_t f_4c; // +0x4c
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    uint32_t f_78; // +0x78
    uint8_t pad_04[0x4]; // +0x7c
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x18]; // +0x88
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_06[0x8]; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint8_t pad_07[0x8]; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint32_t f_148; // +0x148
    uint32_t f_14c; // +0x14c
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_08[0x8]; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint32_t f_198; // +0x198
    uint8_t pad_09[0x14]; // +0x19c
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_10[0x4]; // +0x1c0
    vec128 f_1c4; // +0x1c4
    uint8_t pad_11[0x24]; // +0x1d4
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint8_t pad_12[0x38]; // +0x208
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint8_t pad_13[0x10]; // +0x250
    uint64_t f_260; // +0x260
    uint8_t pad_14[0x20]; // +0x268
    uint64_t f_288; // +0x288
    uint8_t pad_15[0x10]; // +0x290
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_16[0x8]; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_17[0x8]; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_18[0x4]; // +0x2f0
    uint32_t f_2f4; // +0x2f4
    uint8_t pad_19[0x28]; // +0x2f8
    uint32_t f_320; // +0x320
    uint8_t pad_20[0x1c]; // +0x324
    uint64_t f_340; // +0x340
    uint8_t f_348; // +0x348
    uint8_t pad_21[0x7]; // +0x349
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
    uint8_t pad_22[0x2bc]; // +0x364
    uint64_t f_620; // +0x620
    uint64_t f_628; // +0x628
    uint8_t pad_23[0x38]; // +0x630
    uint64_t f_668; // +0x668
    uint64_t f_670; // +0x670
    uint8_t pad_24[0x78]; // +0x678
    uint32_t f_6f0; // +0x6f0
    uint32_t f_6f4; // +0x6f4
    uint64_t f_6f8; // +0x6f8
    uint64_t f_700; // +0x700
    uint64_t f_708; // +0x708
    uint8_t pad_25[0x26a0]; // +0x710
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_15db420 = 0x15db420u; // size=579 AOB: 56 57 53 48 81 EC F0 00 00 00 48 89 D7 48 89 CE 48 8D 4C 24 40 4C 89 C2 E8 ?? ?? ?? ?? 48 8B 44
constexpr uint32_t fn_15ec290 = 0x15ec290u; // size=236 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CE 4C 8B BA 80 01 00 00 49 8B 47 10 48 B9 FF FF FF
constexpr uint32_t fn_15ec380 = 0x15ec380u; // size=157 AOB: 56 57 48 81 EC 78 05 00 00 48 89 CE 48 8B 84 24 B0 05 00 00 48 89 44 24 20 C6 44 24 28 01 48 8D
constexpr uint32_t fn_15ec420 = 0x15ec420u; // size=106 AOB: 56 48 81 EC 40 02 00 00 48 8B B1 80 01 00 00 48 83 7E 10 00 75 46 48 C7 46 10 FF FF FF FF 48 8D
constexpr uint32_t fn_15ecac0 = 0x15ecac0u; // size=13435 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 06 00 00 44 0F 29 94 24 00 06 00 00 44 0F 29 8C
constexpr uint32_t fn_15eff40 = 0x15eff40u; // size=648 AOB: 41 57 41 56 56 57 55 53 48 81 EC 48 02 00 00 8B 81 20 03 00 00 45 31 C0 3C 02 44 0F 45 C0 41 38
constexpr uint32_t fn_15f03d0 = 0x15f03d0u; // size=1897 AOB: 41 57 41 56 56 57 53 48 81 EC 90 02 00 00 48 89 CE 48 8D 4C 24 28 E8 ?? ?? ?? ?? 48 83 7C 24 38
constexpr uint32_t fn_1630ac0 = 0x1630ac0u; // size=742 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 4C 8B B9 80 01 00 00 49 8B 47 10 49 B9
constexpr uint32_t fn_1645690 = 0x1645690u; // size=32560 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 45 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 F0
constexpr uint32_t fn_16cd7f0 = 0x16cd7f0u; // size=540 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 70 02 00 00 48 83 BA C0 02 00 00 00 0F 85 ?? ?? ?? ?? 4C
constexpr uint32_t fn_17121d0 = 0x17121d0u; // size=16699 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 B0 25
constexpr uint32_t fn_171af90 = 0x171af90u; // size=3226 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 03 00 00 0F 29 B4 24 70 03 00 00 48 89 CE 48 8B
constexpr uint32_t fn_171f030 = 0x171f030u; // size=55272 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 48 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 50
constexpr uint32_t fn_176d110 = 0x176d110u; // size=331 AOB: 56 57 53 48 83 EC 20 48 8B 3A 48 8B 47 10 48 BA FF FF FF FF FF FF FF 7F 48 39 D0 0F 83 EF 00 00
constexpr uint32_t fn_1874c00 = 0x1874c00u; // size=37003 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 3C 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 70 3C
constexpr uint32_t fn_187fde0 = 0x187fde0u; // size=4786 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 04 00 00 80 3A 00 74 14 48 81 C4 18 04 00 00 5B
constexpr uint32_t fn_18810a0 = 0x18810a0u; // size=163 AOB: 56 48 81 EC 40 02 00 00 48 83 B9 C0 00 00 00 FF 75 7A 80 B9 1E 03 00 00 00 75 71 80 B9 20 03 00
constexpr uint32_t fn_1881150 = 0x1881150u; // size=423 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 48 8B 99 C0 00 00 00 48 83 FB FF 74 0F 4C 8D 3D
constexpr uint32_t fn_1cb1e40 = 0x1cb1e40u; // size=3252 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 06 00 00 44 0F 29 94 24 50 06 00 00 44 0F 29 8C
constexpr uint32_t fn_1cb2b00 = 0x1cb2b00u; // size=229 AOB: 56 57 53 48 81 EC 40 02 00 00 48 8B B1 50 03 00 00 41 B0 01 31 C0 F0 44 0F B0 46 10 75 6A 48 8B
constexpr uint32_t fn_1cb8110 = 0x1cb8110u; // size=30301 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 6F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 B4 24 50 6F
constexpr uint32_t fn_1cc1fe0 = 0x1cc1fe0u; // size=59141 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 9A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 AC 24 80 9A
constexpr uint32_t fn_1cd06f0 = 0x1cd06f0u; // size=243 AOB: 56 57 53 48 81 EC 80 05 00 00 44 89 C3 48 89 CE 48 8B 84 24 C0 05 00 00 48 89 44 24 20 C6 44 24
constexpr uint32_t fn_1cd1220 = 0x1cd1220u; // size=284 AOB: 56 57 53 48 81 EC D0 06 00 00 44 89 C7 48 89 CE 48 8B 84 24 10 07 00 00 48 89 44 24 20 C6 44 24
constexpr uint32_t fn_1f242b0 = 0x1f242b0u; // size=2614 AOB: 41 57 41 56 56 57 53 48 81 EC 90 02 00 00 0F B6 02 85 C0 0F 84 ?? ?? ?? ?? 83 F8 01 0F 85 32 08
constexpr uint32_t fn_291cf30 = 0x291cf30u; // size=353 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 8B 31 48 8B 41 08 4C 8B 02 4C 8B 4A 08 48 39

} // namespace stalzoner_sdk::sr_client_screens_season_pass
