#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\mode_routes.rs
namespace stalzoner_sdk::sr_client_screens_mode_routes {

struct ScreensModeRoutes {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint32_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_1b0e430 = 0x1b0e430u; // size=486 AOB: 56 57 55 53 48 81 EC C8 00 00 00 4C 89 C7 48 89 CE 48 8B 02 48 8B 00 48 8B 18 48 83 C3 10 41 8B
constexpr uint32_t fn_1bc6c20 = 0x1bc6c20u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6A 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1bc6cd0 = 0x1bc6cd0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 6A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_mode_routes
