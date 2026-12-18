#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\economy_boards.rs
namespace stalzoner_sdk::sr_client_screens_economy_boards {

struct ScreensEconomyBoards {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x8]; // +0x90
    uint64_t f_98; // +0x98
    vec128 f_a0; // +0xa0
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    vec128 f_130; // +0x130
    vec128 f_140; // +0x140
    vec128 f_150; // +0x150
    vec128 f_160; // +0x160
    vec128 f_170; // +0x170
    vec128 f_180; // +0x180
    vec128 f_190; // +0x190
    vec128 f_1a0; // +0x1a0
    vec128 f_1b0; // +0x1b0
    vec128 f_1c0; // +0x1c0
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_04[0x8]; // +0x1d8
    vec128 f_1e0; // +0x1e0
    vec128 f_1f0; // +0x1f0
    vec128 f_200; // +0x200
    vec128 f_210; // +0x210
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    vec128 f_240; // +0x240
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint8_t pad_05[0x30]; // +0x260
    vec128 f_290; // +0x290
    uint8_t pad_06[0x5]; // +0x2a0
    vec128 f_2a5; // +0x2a5
    vec128 f_2b5; // +0x2b5
    uint8_t pad_07[0xb]; // +0x2c5
    vec128 f_2d0; // +0x2d0
    uint64_t f_2e0; // +0x2e0
    uint8_t f_2e8; // +0x2e8
    vec128 f_2e9; // +0x2e9
    vec128 f_2f9; // +0x2f9
    vec128 f_309; // +0x309
    uint8_t pad_08[0x3b]; // +0x319
    vec128 f_354; // +0x354
    uint8_t pad_09[0x5]; // +0x364
    vec128 f_369; // +0x369
    vec128 f_379; // +0x379
    uint8_t pad_10[0xb]; // +0x389
    vec128 f_394; // +0x394
    uint64_t f_3a4; // +0x3a4
    uint8_t f_3ac; // +0x3ac
    vec128 f_3ad; // +0x3ad
    vec128 f_3bd; // +0x3bd
    vec128 f_3cd; // +0x3cd
    uint8_t pad_11[0xf]; // +0x3dd
    uint32_t f_3ec; // +0x3ec
    uint64_t f_3f0; // +0x3f0
    uint64_t f_3f8; // +0x3f8
    uint8_t pad_12[0x29b0]; // +0x400
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2031a80 = 0x2031a80u; // size=1484 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0F 00 00 0F 29 B4 24 50 0F 00 00 4C 89 CF 4C 89
constexpr uint32_t fn_2032050 = 0x2032050u; // size=902 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0B 00 00 4C 89 CF 4D 89 C6 48 89 D3 48 89 CE 80
constexpr uint32_t fn_20d0a50 = 0x20d0a50u; // size=1430 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0B 00 00 0F 29 BC 24 10 0B 00 00 0F 29 B4 24 00
constexpr uint32_t fn_20f1c20 = 0x20f1c20u; // size=5676 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 06 00 00 44 0F 29 84 24 80 06 00 00 66 0F 29 BC
constexpr uint32_t fn_20f3250 = 0x20f3250u; // size=21584 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0E 00 00 44 0F 29 BC 24 30 0E 00 00 44 0F 29 B4
constexpr uint32_t fn_2169bf0 = 0x2169bf0u; // size=31058 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 48 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 80 48
constexpr uint32_t fn_2171550 = 0x2171550u; // size=325 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 8B 71 58 B2 01 31 C0 F0 0F B0 56 10 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_21716a0 = 0x21716a0u; // size=633 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 60 80 79 68 00 0F 85 ?? ?? ?? ?? 4C 89 C6 48 89 D7 48 89
constexpr uint32_t fn_2171920 = 0x2171920u; // size=840 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 49 BA FF FF FF FF FF FF FF 7F 4C 8B 59
constexpr uint32_t fn_2171c70 = 0x2171c70u; // size=380 AOB: 41 56 56 57 53 48 81 EC 88 00 00 00 0F 29 74 24 70 80 3A 00 0F 85 ?? ?? ?? ?? 8B 42 04 3D FF 0F
constexpr uint32_t fn_34cb9a0 = 0x34cb9a0u; // size=34423 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 59 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 E0 59

} // namespace stalzoner_sdk::sr_client_screens_economy_boards
