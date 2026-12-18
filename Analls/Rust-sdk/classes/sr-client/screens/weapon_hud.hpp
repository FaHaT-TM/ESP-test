#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\weapon_hud.rs
namespace stalzoner_sdk::sr_client_screens_weapon_hud {

struct ScreensWeaponHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_01[0x4]; // +0x24
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x58]; // +0x30
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x58]; // +0x98
    uint32_t f_f0; // +0xf0
    uint32_t f_f4; // +0xf4
    uint8_t pad_04[0x4]; // +0xf8
    float f_fc; // +0xfc
    float f_100; // +0x100
    double f_104; // +0x104
    uint8_t pad_05[0x4]; // +0x10c
    float f_110; // +0x110
    double f_114; // +0x114
    uint8_t pad_06[0x968]; // +0x11c
    uint32_t f_a84; // +0xa84
};

// Functions
constexpr uint32_t fn_26f1c50 = 0x26f1c50u; // size=9950 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 44 0F 29 BC 24 90 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_weapon_hud
