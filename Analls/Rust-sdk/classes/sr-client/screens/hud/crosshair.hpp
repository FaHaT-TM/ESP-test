#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\crosshair.rs
namespace stalzoner_sdk::sr_client_screens_hud_crosshair {

struct ScreensHudCrosshair {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint32_t f_24; // +0x24
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    vec128 f_3c; // +0x3c
    uint8_t pad_02[0x4]; // +0x4c
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint8_t pad_03[0xc]; // +0x58
    vec128 f_64; // +0x64
    uint32_t f_74; // +0x74
    uint64_t f_78; // +0x78
    uint8_t pad_04[0x68]; // +0x80
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_05[0xb8]; // +0xf8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_06[0x268]; // +0x1b8
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
};

// Functions
constexpr uint32_t fn_e6e8d0 = 0xe6e8d0u; // size=1402 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 83 79 28 00 0F 85 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_e6faa0 = 0xe6faa0u; // size=1417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 94 24 60 01 00 00 44 0F 29 8C

} // namespace stalzoner_sdk::sr_client_screens_hud_crosshair
