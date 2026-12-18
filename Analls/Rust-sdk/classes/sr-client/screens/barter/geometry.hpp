#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\barter\geometry.rs
namespace stalzoner_sdk::sr_client_screens_barter_geometry {

struct ScreensBarterGeometry {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_20daaf0 = 0x20daaf0u; // size=725 AOB: 41 56 56 57 53 48 83 EC 28 45 85 C0 7E 23 4D 89 C1 49 C1 E9 ?? ?? ?? ?? 09 0F 93 C0 45 8D 51 FC

} // namespace stalzoner_sdk::sr_client_screens_barter_geometry
