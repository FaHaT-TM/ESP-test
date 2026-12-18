#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\year_recap.rs
namespace stalzoner_sdk::sr_client_screens_year_recap {

struct ScreensYearRecap {
    uint8_t pad_00[0x1]; // +0x0
    uint64_t f_1; // +0x1
    uint8_t pad_01[0x7]; // +0x9
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    float f_70; // +0x70
    uint8_t pad_02[0x4]; // +0x74
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x10]; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_04[0x8]; // +0xd8
    vec128 f_e0; // +0xe0
    uint8_t pad_05[0x18]; // +0xf0
    vec128 f_108; // +0x108
    uint8_t pad_06[0x8]; // +0x118
    vec128 f_120; // +0x120
    uint8_t pad_07[0x4]; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_08[0x10]; // +0x138
    uint64_t f_148; // +0x148
    uint32_t f_150; // +0x150
    uint8_t pad_09[0x24]; // +0x154
    uint32_t f_178; // +0x178
    uint8_t pad_10[0x8]; // +0x17c
    uint32_t f_184; // +0x184
    uint8_t pad_11[0x28]; // +0x188
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_12[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_13[0x178]; // +0x1d0
    uint64_t f_348; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_14[0x8]; // +0x358
    uint64_t f_360; // +0x360
    uint8_t pad_15[0x8]; // +0x368
    uint64_t f_370; // +0x370
    uint8_t pad_16[0x18]; // +0x378
    uint64_t f_390; // +0x390
    uint8_t pad_17[0x120]; // +0x398
    uint64_t f_4b8; // +0x4b8
    uint8_t pad_18[0x28f0]; // +0x4c0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_16134f0 = 0x16134f0u; // size=2318 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 A4 24 40 10
constexpr uint32_t fn_1613e00 = 0x1613e00u; // size=2427 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 0F 00 00 4C 89 C7 48 89
constexpr uint32_t fn_1614780 = 0x1614780u; // size=3879 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 E0 13 00
constexpr uint32_t fn_16171c0 = 0x16171c0u; // size=10835 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 B0 18
constexpr uint32_t fn_161a4e0 = 0x161a4e0u; // size=1909 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0D 00 00 4C 89 CE 4C 89 C3 48 89 54 24 38 48 89
constexpr uint32_t fn_161e830 = 0x161e830u; // size=9821 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 8C 24 10
constexpr uint32_t fn_1620e90 = 0x1620e90u; // size=2837 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 F0 13 00
constexpr uint32_t fn_18214e0 = 0x18214e0u; // size=6711 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 41 81 78 10 01 00 7B
constexpr uint32_t fn_1822f20 = 0x1822f20u; // size=361 AOB: 41 56 56 57 53 48 83 EC 38 80 3A 00 0F 85 ?? ?? ?? ?? 8B 42 04 3D FF 0F 7B 00 0F 86 ?? ?? ?? ??
constexpr uint32_t fn_18b3420 = 0x18b3420u; // size=504 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_1901d60 = 0x1901d60u; // size=1030 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 8B 81 80 00 00 00 4D 85 C0 0F 84 BD

} // namespace stalzoner_sdk::sr_client_screens_year_recap
