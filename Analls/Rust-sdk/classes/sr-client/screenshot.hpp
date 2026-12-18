#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screenshot.rs
namespace stalzoner_sdk::sr_client_screenshot {

struct Screenshot {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4786f48u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_13d0310 = 0x13d0310u; // size=3861 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 03 00 00 0F 29 B4 24 E0 03 00 00 48 89 CE 48 8D

} // namespace stalzoner_sdk::sr_client_screenshot
