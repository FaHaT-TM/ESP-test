#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\incident\hud.rs
namespace stalzoner_sdk::sr_client_screens_incident_hud {

struct ScreensIncidentHud {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x48fc680u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_1cf8ce0 = 0x1cf8ce0u; // size=57180 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 21 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 B0 21
constexpr uint32_t fn_30e4b10 = 0x30e4b10u; // size=6218 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 66 44 0F 7F BC 24 80 02 00 00 66 44 0F
constexpr uint32_t fn_30e6360 = 0x30e6360u; // size=292 AOB: 41 56 56 57 55 53 48 81 EC 80 00 00 00 4C 89 C7 48 89 D3 48 89 CE 80 B9 08 01 00 00 00 75 4F 48
constexpr uint32_t fn_319f6e0 = 0x319f6e0u; // size=295 AOB: 41 57 41 56 56 57 53 48 83 EC 40 48 89 CE 48 89 54 24 28 48 C7 41 10 00 00 00 00 48 8D 44 24 28
constexpr uint32_t fn_3228d80 = 0x3228d80u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 39 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_incident_hud
