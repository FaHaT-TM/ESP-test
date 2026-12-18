#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\friends.rs
namespace stalzoner_sdk::sr_client_screens_social_friends {

struct ScreensSocialFriends {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint8_t f_3; // +0x3
    uint32_t f_4; // +0x4
    uint8_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0x9
    uint8_t f_d; // +0xd
    uint8_t pad_03[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_04[0x4]; // +0x24
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint32_t f_58; // +0x58
    uint8_t pad_05[0xc]; // +0x5c
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_06[0x40]; // +0x90
    uint64_t f_d0; // +0xd0
    uint8_t pad_07[0x8]; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_08[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_09[0x4]; // +0x108
    uint32_t f_10c; // +0x10c
    uint8_t pad_10[0x8]; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_11[0x24]; // +0x128
    uint32_t f_14c; // +0x14c
    uint32_t f_150; // +0x150
    uint32_t f_154; // +0x154
    uint32_t f_158; // +0x158
    uint8_t pad_12[0x4]; // +0x15c
    uint64_t f_160; // +0x160
    uint8_t pad_13[0x9]; // +0x168
    uint8_t f_171; // +0x171
    uint8_t pad_14[0x6]; // +0x172
    uint64_t f_178; // +0x178
    uint8_t pad_15[0xc8]; // +0x180
    uint64_t f_248; // +0x248
    uint8_t pad_16[0x20]; // +0x250
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint8_t pad_17[0x20]; // +0x280
    uint64_t f_2a0; // +0x2a0
    uint8_t pad_18[0x30]; // +0x2a8
    uint32_t f_2d8; // +0x2d8
    uint8_t pad_19[0x3c]; // +0x2dc
    uint32_t f_318; // +0x318
    uint8_t pad_20[0x4]; // +0x31c
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_21[0x8]; // +0x328
    double f_330; // +0x330
    double f_338; // +0x338
    uint64_t f_340; // +0x340
    uint8_t pad_22[0x10]; // +0x348
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
    uint64_t f_364; // +0x364
    uint32_t f_36c; // +0x36c
    uint8_t pad_23[0x4]; // +0x370
    float f_374; // +0x374
    uint8_t pad_24[0x100]; // +0x378
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint8_t pad_25[0x48]; // +0x488
    uint64_t f_4d0; // +0x4d0
    uint8_t pad_26[0xa0]; // +0x4d8
    uint32_t f_578; // +0x578
    uint32_t f_57c; // +0x57c
    uint8_t pad_27[0x8]; // +0x580
    double f_588; // +0x588
    double f_590; // +0x590
    uint64_t f_598; // +0x598
    uint8_t pad_28[0x10]; // +0x5a0
    uint64_t f_5b0; // +0x5b0
    uint32_t f_5b8; // +0x5b8
    uint64_t f_5bc; // +0x5bc
    uint32_t f_5c4; // +0x5c4
    uint8_t pad_29[0x108]; // +0x5c8
    uint64_t f_6d0; // +0x6d0
    uint64_t f_6d8; // +0x6d8
    uint8_t pad_30[0x1d78]; // +0x6e0
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_31[0x8]; // +0x2468
    uint64_t f_2470; // +0x2470
    uint64_t f_2478; // +0x2478
    uint8_t pad_32[0x8]; // +0x2480
    uint64_t f_2488; // +0x2488
    uint64_t f_2490; // +0x2490
    uint8_t pad_33[0x1b8]; // +0x2498
    uint64_t f_2650; // +0x2650
    uint64_t f_2658; // +0x2658
    uint8_t pad_34[0x750]; // +0x2660
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_107c770 = 0x107c770u; // size=227 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 20 48 83 7A 30 00 0F 85 ?? ?? ?? ?? 4C 89 CF 4C 89 C3
constexpr uint32_t fn_107c860 = 0x107c860u; // size=11954 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 9A F5 28 03 48 29 C4 44 0F 29 84 24 D0 1C
constexpr uint32_t fn_107f720 = 0x107f720u; // size=499 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4C 89 C3 89 D6 48 89 CF 81 FA 00 00 09 56 0F 84
constexpr uint32_t fn_11a3bb0 = 0x11a3bb0u; // size=1500 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 D6 48 8B 42 10 48 BA FF FF FF FF
constexpr uint32_t fn_123dd90 = 0x123dd90u; // size=41449 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 4A 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 10
constexpr uint32_t fn_124a920 = 0x124a920u; // size=1621 AOB: 41 57 41 56 56 57 55 53 48 81 EC D8 04 00 00 4C 89 C7 49 89 D7 48 89 CE 4C 8D 71 20 4C 89 F1 E8
constexpr uint32_t fn_1b8ff80 = 0x1b8ff80u; // size=1140 AOB: 41 57 41 56 56 57 55 53 48 81 EC A8 00 00 00 0F 29 B4 24 90 00 00 00 4C 89 CE 4C 89 C3 66 0F 28
constexpr uint32_t fn_1b91260 = 0x1b91260u; // size=1156 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 00 00 00 0F 29 B4 24 90 00 00 00 4C 89 CE 4C 89 C3 66
constexpr uint32_t fn_28a3f10 = 0x28a3f10u; // size=1604 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 8B 79 68 48 8B 47 10 48 BB FF FF FF
constexpr uint32_t fn_3555290 = 0x3555290u; // size=768 AOB: 41 56 56 57 53 48 83 EC 38 4C 8B B1 18 01 00 00 49 8B 46 10 48 BB FF FF FF FF FF FF FF 7F 48 39
constexpr uint32_t fn_35cc9f0 = 0x35cc9f0u; // size=801 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 58 02 00 00 48 8B 59 20 48 8B 43 10 49 BC FF FF FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_social_friends
