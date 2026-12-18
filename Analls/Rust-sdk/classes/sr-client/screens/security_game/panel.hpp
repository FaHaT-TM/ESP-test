#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\security_game\panel.rs
namespace stalzoner_sdk::sr_client_screens_security_game_panel {

struct ScreensSecurityGamePanel {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_01[0x8]; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_02[0x8]; // +0x8c
    double f_94; // +0x94
    uint8_t pad_03[0x24]; // +0x9c
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x8]; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0x1c]; // +0xe0
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_06[0x20]; // +0x110
    uint64_t f_130; // +0x130
    uint8_t pad_07[0x10]; // +0x138
    uint64_t f_148; // +0x148
    uint8_t pad_08[0x50]; // +0x150
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_09[0x22a0]; // +0x1b8
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
    uint8_t pad_10[0x1d8]; // +0x2468
    uint64_t f_2640; // +0x2640
    uint8_t pad_11[0x768]; // +0x2648
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1836c10 = 0x1836c10u; // size=1068 AOB: 56 57 53 48 83 EC 50 0F 29 7C 24 40 0F 29 74 24 30 8D 42 FF 83 F8 08 77 1C 4C 8D 0D ?? ?? ?? ??
constexpr uint32_t fn_32b8140 = 0x32b8140u; // size=2900 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 45 89 CF 44 89 C5 48
constexpr uint32_t fn_32b8ca0 = 0x32b8ca0u; // size=2168 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0D 00 00 4C 89 CB 4D 89 C6 48 89 D7 48 89 CE 4C
constexpr uint32_t fn_32b9520 = 0x32b9520u; // size=3070 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 CC 48 8B 42 10
constexpr uint32_t fn_32ba120 = 0x32ba120u; // size=501 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 70 02 00 00 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF FF FF
constexpr uint32_t fn_32ba320 = 0x32ba320u; // size=594 AOB: 41 57 41 56 56 57 53 48 83 EC 30 4C 8B 41 10 4D 85 C0 0F 84 ?? ?? ?? ?? 48 8B 71 08 49 83 F8 01
constexpr uint32_t fn_32ba580 = 0x32ba580u; // size=871 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 49 89 D7 48 8B 41 38 48 BA FF FF FF FF FF FF FF
constexpr uint32_t fn_32ba8f0 = 0x32ba8f0u; // size=371 AOB: 56 57 55 53 48 81 EC 58 02 00 00 0F 29 B4 24 40 02 00 00 48 B8 FF FF FF FF FF FF FF 7F 48 39 42
constexpr uint32_t fn_32baa70 = 0x32baa70u; // size=903 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 40 02 00 00 80 79 60 01 0F 85 ?? ?? ?? ?? 48 89 D6 48 89
constexpr uint32_t fn_32bae00 = 0x32bae00u; // size=1707 AOB: 41 57 41 56 56 57 55 53 48 81 EC F8 02 00 00 44 8B 4A 20 41 8D 81 FD FF FF AA 83 F8 02 41 0F 92
constexpr uint32_t fn_32bb4b0 = 0x32bb4b0u; // size=2817 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 4A 09 05 01 48 29 C4 44 89 C5 49 89 CC 80
constexpr uint32_t fn_32bbfc0 = 0x32bbfc0u; // size=2130 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 8B 7A 38 49 8B 47 10 48 BF FF FF FF
constexpr uint32_t fn_32bc820 = 0x32bc820u; // size=23386 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 40 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 C0 40
constexpr uint32_t fn_343b7b0 = 0x343b7b0u; // size=679 AOB: 56 57 48 81 EC 68 01 00 00 48 89 D7 48 89 CE 48 8D 51 18 48 8D 8C 24 48 01 00 00 E8 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_security_game_panel
