#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\death\routes.rs
namespace stalzoner_sdk::sr_client_screens_death_routes {

struct ScreensDeathRoutes {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4857f58u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_273adc0 = 0x273adc0u; // size=168 AOB: 56 48 83 EC 30 83 B9 D0 9D 00 00 02 0F 84 ?? ?? ?? ?? 80 B9 F9 9E 00 00 00 74 79 C6 81 F9 9E 00
constexpr uint32_t fn_28ca2e0 = 0x28ca2e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 68 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_death_routes
