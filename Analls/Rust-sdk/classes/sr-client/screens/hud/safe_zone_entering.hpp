#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\safe_zone_entering.rs
namespace stalzoner_sdk::sr_client_screens_hud_safe_zone_entering {

struct ScreensHudSafeZoneEntering {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x84]; // +0x28
    uint32_t f_ac; // +0xac
    uint32_t f_b0; // +0xb0
    uint8_t pad_02[0x2cfc]; // +0xb4
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1ce4ec0 = 0x1ce4ec0u; // size=6229 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 9C 24 D0 02 00 00 44 0F 29 94

} // namespace stalzoner_sdk::sr_client_screens_hud_safe_zone_entering
