#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\settings.rs
namespace stalzoner_sdk::sr_client_screens_hud_settings {

struct ScreensHudSettings {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x20]; // +0x30
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x19]; // +0x60
    uint8_t f_79; // +0x79
    uint8_t pad_03[0x42]; // +0x7a
    vec128 f_bc; // +0xbc
    vec128 f_cc; // +0xcc
    uint8_t pad_04[0x1c]; // +0xdc
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_05[0x98]; // +0x118
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_06[0x1c]; // +0x1c0
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_07[0x2bd0]; // +0x1e0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2809230 = 0x2809230u; // size=403 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 D6 48 89 CF 0F B6 59 10 48 8D 4C 24 2C 41
constexpr uint32_t fn_28093d0 = 0x28093d0u; // size=12844 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 2A 2A B0 01 48 29 C4 44 0F 29 8C 24 D0 38
constexpr uint32_t fn_280c600 = 0x280c600u; // size=323 AOB: 41 56 56 57 55 53 48 83 EC 20 80 3A 00 0F 85 ?? ?? ?? ?? 8B 42 04 3D 01 53 55 48 74 24 3D 02 53

} // namespace stalzoner_sdk::sr_client_screens_hud_settings
