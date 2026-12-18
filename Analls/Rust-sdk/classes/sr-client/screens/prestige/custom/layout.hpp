#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\custom\layout.rs
namespace stalzoner_sdk::sr_client_screens_prestige_custom_layout {

struct ScreensPrestigeCustomLayout {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x4]; // +0x2
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint8_t pad_03[0x4]; // +0x50
    vec128 f_54; // +0x54
    vec128 f_64; // +0x64
    vec128 f_74; // +0x74
    vec128 f_84; // +0x84
    vec128 f_94; // +0x94
    uint8_t pad_04[0x8]; // +0xa4
    vec128 f_ac; // +0xac
    uint8_t pad_05[0x4]; // +0xbc
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint8_t pad_07[0xc]; // +0x128
    vec128 f_134; // +0x134
    uint32_t f_144; // +0x144
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_08[0x35]; // +0x158
    vec128 f_18d; // +0x18d
    vec128 f_19d; // +0x19d
    vec128 f_1ad; // +0x1ad
    vec128 f_1bd; // +0x1bd
    vec128 f_1cd; // +0x1cd
    vec128 f_1dd; // +0x1dd
    vec128 f_1ed; // +0x1ed
    vec128 f_1fd; // +0x1fd
    uint8_t pad_09[0xc3]; // +0x20d
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_10[0x20]; // +0x2e0
    uint64_t f_300; // +0x300
    uint8_t pad_11[0x28]; // +0x308
    uint32_t f_330; // +0x330
    uint8_t pad_12[0x4c]; // +0x334
    double f_380; // +0x380
    uint8_t pad_13[0x24]; // +0x388
    uint32_t f_3ac; // +0x3ac
    uint8_t pad_14[0x20a8]; // +0x3b0
    vec128 f_2458; // +0x2458
};

// Functions
constexpr uint32_t fn_3302b00 = 0x3302b00u; // size=27516 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? FA 92 00 01 48 29 C4 66 44 0F 7F BC 24 D0
constexpr uint32_t fn_330af00 = 0x330af00u; // size=3855 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 B0 13 00
constexpr uint32_t fn_330c0e0 = 0x330c0e0u; // size=2446 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CF 4C 89 C3 48
constexpr uint32_t fn_3354b30 = 0x3354b30u; // size=2089 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CF 4C 89 C3 48
constexpr uint32_t fn_3362670 = 0x3362670u; // size=2323 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 B0 13 00
constexpr uint32_t fn_3365b60 = 0x3365b60u; // size=9626 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 25 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 20
constexpr uint32_t fn_33868c0 = 0x33868c0u; // size=1685 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 70 0F 00 00 66 0F 29 BC 24 60 0F 00 00 66 0F 29 B4 24
constexpr uint32_t fn_3386f60 = 0x3386f60u; // size=927 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 08 0B 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 80 BA B5 03
constexpr uint32_t fn_3387300 = 0x3387300u; // size=2047 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CF 4C 89 C3 49
constexpr uint32_t fn_3388210 = 0x3388210u; // size=4239 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 C0 13 00
constexpr uint32_t fn_3458d90 = 0x3458d90u; // size=13417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 80 23

} // namespace stalzoner_sdk::sr_client_screens_prestige_custom_layout
