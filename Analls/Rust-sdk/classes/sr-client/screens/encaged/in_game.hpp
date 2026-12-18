#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\encaged\in_game.rs
namespace stalzoner_sdk::sr_client_screens_encaged_in_game {

struct ScreensEncagedInGame {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint8_t pad_02[0x3]; // +0x3c
    uint32_t f_3f; // +0x3f
    uint8_t pad_03[0x5]; // +0x43
    uint8_t f_48; // +0x48
    uint8_t pad_04[0x7]; // +0x49
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x8]; // +0x78
    uint8_t f_80; // +0x80
    uint8_t pad_06[0x2]; // +0x81
    uint8_t f_83; // +0x83
    uint8_t pad_07[0x2d]; // +0x84
    vec128 f_b1; // +0xb1
    vec128 f_c1; // +0xc1
    vec128 f_d1; // +0xd1
    vec128 f_e1; // +0xe1
    uint8_t pad_08[0x17]; // +0xf1
    vec128 f_108; // +0x108
    uint8_t pad_09[0xb4]; // +0x118
    vec128 f_1cc; // +0x1cc
    vec128 f_1dc; // +0x1dc
    vec128 f_1ec; // +0x1ec
    vec128 f_1fc; // +0x1fc
    uint32_t f_20c; // +0x20c
    uint8_t pad_10[0x5]; // +0x210
    vec128 f_215; // +0x215
    uint8_t pad_11[0x23]; // +0x225
    uint64_t f_248; // +0x248
    uint8_t pad_12[0xd0]; // +0x250
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_13[0x8]; // +0x328
    double f_330; // +0x330
    double f_338; // +0x338
    uint64_t f_340; // +0x340
    uint8_t pad_14[0x10]; // +0x348
    uint64_t f_358; // +0x358
    uint32_t f_360; // +0x360
    uint64_t f_364; // +0x364
    uint32_t f_36c; // +0x36c
    uint8_t pad_15[0x78]; // +0x370
    uint64_t f_3e8; // +0x3e8
    uint8_t pad_16[0x110]; // +0x3f0
    uint64_t f_500; // +0x500
    uint64_t f_508; // +0x508
    uint8_t pad_17[0x28a0]; // +0x510
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1ba2790 = 0x1ba2790u; // size=1156 AOB: 41 57 41 56 56 57 55 53 48 81 EC A8 00 00 00 0F 29 B4 24 90 00 00 00 4C 89 CE 4C 89 C3 66 0F 28
constexpr uint32_t fn_25afe70 = 0x25afe70u; // size=1011 AOB: 41 57 41 56 56 57 55 53 48 81 EC 18 0B 00 00 4C 89 CB 4D 89 C6 48 89 D7 48 89 CE 4C 8D BC 24 48
constexpr uint32_t fn_26030b0 = 0x26030b0u; // size=1093 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4C 89 C7 49 89 CC 48 83 3A 00 0F 88 ?? ?? ?? ??
constexpr uint32_t fn_26c2c10 = 0x26c2c10u; // size=2691 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 89 CB 44 89 C6 49
constexpr uint32_t fn_26c36a0 = 0x26c36a0u; // size=155 AOB: 56 57 48 83 EC 48 48 8B 71 60 4C 8B 56 10 48 B8 FF FF FF FF FF FF FF 7F 49 39 C2 73 70 48 8B 84
constexpr uint32_t fn_26c3740 = 0x26c3740u; // size=29683 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 40 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 AC 24 50 40
constexpr uint32_t fn_26cab40 = 0x26cab40u; // size=3195 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 89 CD 45 89 C7 48
constexpr uint32_t fn_26cb7c0 = 0x26cb7c0u; // size=11685 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 38 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 C0 38 00
constexpr uint32_t fn_281c490 = 0x281c490u; // size=18036 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 10 25
constexpr uint32_t fn_2820b10 = 0x2820b10u; // size=265 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 80 3A 00 0F 85 ?? ?? ?? ?? B8 FE FF AD 8F 03 42

} // namespace stalzoner_sdk::sr_client_screens_encaged_in_game
