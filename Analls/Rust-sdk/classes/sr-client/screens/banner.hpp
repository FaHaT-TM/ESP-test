#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\banner.rs
namespace stalzoner_sdk::sr_client_screens_banner {

struct ScreensBanner {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_02[0xc]; // +0x40
    vec128 f_4c; // +0x4c
    uint8_t pad_03[0xa]; // +0x5c
    uint32_t f_66; // +0x66
    uint8_t pad_04[0x6]; // +0x6a
    vec128 f_70; // +0x70
    uint8_t pad_05[0x4]; // +0x80
    uint32_t f_84; // +0x84
    uint8_t pad_06[0x38]; // +0x88
    vec128 f_c0; // +0xc0
    uint8_t pad_07[0x4]; // +0xd0
    vec128 f_d4; // +0xd4
    uint8_t pad_08[0x8]; // +0xe4
    uint32_t f_ec; // +0xec
    uint8_t pad_09[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_10[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_11[0x38]; // +0x118
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_12[0xe8]; // +0x160
    vec128 f_248; // +0x248
    uint8_t pad_13[0x60]; // +0x258
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    double f_2c8; // +0x2c8
    uint8_t pad_14[0x80]; // +0x2d0
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint8_t pad_15[0x2c]; // +0x360
    float f_38c; // +0x38c
    uint8_t pad_16[0x2d4]; // +0x390
    uint8_t f_664; // +0x664
    uint8_t pad_17[0x274b]; // +0x665
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1770bf0 = 0x1770bf0u; // size=297 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CE 4C 8B 3A 49 8B 47 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_1770d20 = 0x1770d20u; // size=3074 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 09 00 00 48 89 CE 4C 8B 2A 49 8B 45 10 48 B9 FF
constexpr uint32_t fn_189f380 = 0x189f380u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 5D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1ced630 = 0x1ced630u; // size=201 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 C6 44 24 30 00 48 89 54 24 38 4C 89 44 24 40 4C 89 4C 24 48
constexpr uint32_t fn_1ced910 = 0x1ced910u; // size=27575 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 34 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 60 34
constexpr uint32_t fn_1cf4a20 = 0x1cf4a20u; // size=95 AOB: 56 48 81 EC 40 02 00 00 48 89 CE 48 8D 4C 24 38 E8 ?? ?? ?? ?? 48 C7 44 24 28 02 00 00 00 48 C7
constexpr uint32_t fn_1edb580 = 0x1edb580u; // size=145 AOB: 56 48 81 EC 40 02 00 00 80 3A 00 74 09 48 81 C4 40 02 00 00 5E C3 8B 42 04 83 F8 01 74 2E 83 F8
constexpr uint32_t fn_1f277b0 = 0x1f277b0u; // size=18997 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 30 2A
constexpr uint32_t fn_1f2c1f0 = 0x1f2c1f0u; // size=545 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 80 3A 00 74 0F 48 81 C4 40 02 00 00 5B 5F 5E 41 5E 41
constexpr uint32_t fn_1f2c5c0 = 0x1f2c5c0u; // size=1055 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 80 3A 00 74 0F 48 81 C4 40 02 00 00 5B 5F 5E 41 5E 41
constexpr uint32_t fn_2880970 = 0x2880970u; // size=22673 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 E0
constexpr uint32_t fn_2886210 = 0x2886210u; // size=292 AOB: 56 57 48 81 EC 48 02 00 00 80 3A 00 74 0A 48 81 C4 48 02 00 00 5F 5E C3 8B 42 04 83 F8 01 0F 84

} // namespace stalzoner_sdk::sr_client_screens_banner
