#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\year_recap\pages.rs
namespace stalzoner_sdk::sr_client_screens_year_recap_pages {

struct ScreensYearRecapPages {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    float f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x1b]; // +0x60
    uint32_t f_7b; // +0x7b
    uint8_t pad_04[0x11]; // +0x7f
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_05[0x8]; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    uint64_t f_e8; // +0xe8
    vec128 f_f0; // +0xf0
    uint8_t pad_06[0x8]; // +0x100
    vec128 f_108; // +0x108
    vec128 f_118; // +0x118
    uint64_t f_128; // +0x128
    uint8_t pad_07[0x4]; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_08[0x10]; // +0x138
    uint64_t f_148; // +0x148
    uint8_t pad_09[0x2c]; // +0x150
    vec128 f_17c; // +0x17c
    uint8_t pad_10[0x18]; // +0x18c
    vec128 f_1a4; // +0x1a4
    uint8_t pad_11[0x14]; // +0x1b4
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_12[0x98]; // +0x1d0
    uint64_t f_268; // +0x268
    uint8_t pad_13[0xd8]; // +0x270
    uint64_t f_348; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_14[0x2a58]; // +0x358
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_16156b0 = 0x16156b0u; // size=6923 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 E0 16
constexpr uint32_t fn_1619c20 = 0x1619c20u; // size=2240 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 90 11 00
constexpr uint32_t fn_161ac60 = 0x161ac60u; // size=301 AOB: 41 57 41 56 56 57 53 48 83 EC 60 48 89 D6 48 89 CF 0F 57 C0 0F 2E D0 4C 8B 7A 10 76 37 F3 0F 10
constexpr uint32_t fn_161ad90 = 0x161ad90u; // size=4172 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 00 12 00
constexpr uint32_t fn_161bde0 = 0x161bde0u; // size=4480 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 0F 00 00 44 0F 29 B4 24 10 0F 00 00 44 0F 29 AC
constexpr uint32_t fn_161cf60 = 0x161cf60u; // size=722 AOB: 41 57 41 56 56 57 55 53 48 81 EC 68 01 00 00 0F 29 BC 24 50 01 00 00 0F 29 B4 24 40 01 00 00 48
constexpr uint32_t fn_161d240 = 0x161d240u; // size=5602 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 10 13
constexpr uint32_t fn_16219b0 = 0x16219b0u; // size=5175 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 20 15

} // namespace stalzoner_sdk::sr_client_screens_year_recap_pages
