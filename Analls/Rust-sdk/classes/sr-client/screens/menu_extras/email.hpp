#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\menu_extras\email.rs
namespace stalzoner_sdk::sr_client_screens_menu_extras_email {

struct ScreensMenuExtrasEmail {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x8]; // +0x80
    uint32_t f_88; // +0x88
    uint8_t pad_04[0x8]; // +0x8c
    uint32_t f_94; // +0x94
    uint32_t f_98; // +0x98
    uint32_t f_9c; // +0x9c
    uint32_t f_a0; // +0xa0
    uint8_t pad_05[0x1]; // +0xa4
    uint8_t f_a5; // +0xa5
    uint8_t pad_06[0x2]; // +0xa6
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    vec128 f_c0; // +0xc0
    uint8_t pad_07[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint32_t f_118; // +0x118
    vec128 f_11c; // +0x11c
    uint8_t pad_08[0x60]; // +0x12c
    vec128 f_18c; // +0x18c
    vec128 f_19c; // +0x19c
    uint32_t f_1ac; // +0x1ac
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_09[0x2c]; // +0x1c0
    vec128 f_1ec; // +0x1ec
    vec128 f_1fc; // +0x1fc
    uint32_t f_20c; // +0x20c
    uint8_t pad_10[0x2ba0]; // +0x210
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_16d4eb0 = 0x16d4eb0u; // size=327 AOB: 56 57 53 48 83 EC 40 48 83 7A 10 00 0F 85 ?? ?? ?? ?? 48 89 D7 48 89 CE 48 C7 42 10 FF FF FF FF
constexpr uint32_t fn_16d5000 = 0x16d5000u; // size=850 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 48 89 CE 48 8B 79 08 48 8B 59 10 48 8D
constexpr uint32_t fn_16d5360 = 0x16d5360u; // size=112 AOB: 56 57 53 48 81 EC 40 02 00 00 48 83 79 10 00 75 51 89 D3 48 89 CE 48 C7 41 10 FF FF FF FF 48 8D
constexpr uint32_t fn_16d53d0 = 0x16d53d0u; // size=3236 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 80 11 00
constexpr uint32_t fn_16d6080 = 0x16d6080u; // size=259 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 02 00 00 4C 8B B9 A8 00 00 00 49 83 7F 10 00 0F 85 C4 00
constexpr uint32_t fn_16d6190 = 0x16d6190u; // size=435 AOB: 41 57 41 56 56 57 53 48 81 EC 80 02 00 00 48 83 79 48 FF 0F 84 ?? ?? ?? ?? 48 89 CE 48 8B 51 20
constexpr uint32_t fn_16d6350 = 0x16d6350u; // size=9454 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 80 16
constexpr uint32_t fn_16d8840 = 0x16d8840u; // size=6825 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? BA 35 C3 02 48 29 C4 44 0F 29 84 24 D0 2B
constexpr uint32_t fn_16da2f0 = 0x16da2f0u; // size=645 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 CE 4C 89 44 24 28 4C 89 4C 24 30
constexpr uint32_t fn_1843520 = 0x1843520u; // size=15836 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 32 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 70 32
constexpr uint32_t fn_1847300 = 0x1847300u; // size=1738 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 8B 81 A8 00 00 00 48 83 78 10 00 0F
constexpr uint32_t fn_18479d0 = 0x18479d0u; // size=7809 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 22 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 8B AA A8 00 00 00

} // namespace stalzoner_sdk::sr_client_screens_menu_extras_email
