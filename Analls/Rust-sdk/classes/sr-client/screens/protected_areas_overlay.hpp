#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\protected_areas_overlay.rs
namespace stalzoner_sdk::sr_client_screens_protected_areas_overlay {

struct ScreensProtectedAreasOverlay {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4881e60u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_296f3a0 = 0x296f3a0u; // size=6576 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 44 0F 29 B4 24 C0 02 00 00 44 0F 29 AC
constexpr uint32_t fn_2b12b20 = 0x2b12b20u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 55 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_protected_areas_overlay
