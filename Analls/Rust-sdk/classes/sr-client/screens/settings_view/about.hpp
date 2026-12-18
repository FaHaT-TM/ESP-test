#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\settings_view\about.rs
namespace stalzoner_sdk::sr_client_screens_settings_view_about {

struct ScreensSettingsViewAbout {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x18
    vec128 f_1c; // +0x1c
    vec128 f_2c; // +0x2c
    uint8_t pad_02[0x4]; // +0x3c
    vec128 f_40; // +0x40
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint8_t pad_03[0x68]; // +0x58
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    uint32_t f_f0; // +0xf0
    uint8_t pad_04[0x4]; // +0xf4
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_05[0x4]; // +0x118
    vec128 f_11c; // +0x11c
    uint8_t pad_06[0x8]; // +0x12c
    vec128 f_134; // +0x134
    uint8_t pad_07[0xa8]; // +0x144
    vec128 f_1ec; // +0x1ec
    vec128 f_1fc; // +0x1fc
    uint32_t f_20c; // +0x20c
    uint8_t pad_08[0x2ba0]; // +0x210
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1e2fe80 = 0x1e2fe80u; // size=9299 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 20 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 C0 20 00
constexpr uint32_t fn_1e33450 = 0x1e33450u; // size=5112 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 E0 14

} // namespace stalzoner_sdk::sr_client_screens_settings_view_about
