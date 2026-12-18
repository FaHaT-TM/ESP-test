#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\app\startup_display.rs
namespace stalzoner_sdk::sr_client_app_startup_display {

struct AppStartupDisplay {
    uint8_t pad_00[0x5]; // +0x0
    uint32_t f_5; // +0x5
    uint8_t pad_01[0x7]; // +0x9
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4846af8u; // size=24 align=8 drop=0x288a0 methods=2

// Heap globals
constexpr uint32_t g_ptr_4dd8470 = 0x4dd8470u; // val=0x399000000000 xrefs=10

// Functions
constexpr uint32_t fn_23846c0 = 0x23846c0u; // size=57703 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 3A 77 F8 01 48 29 C4 44 0F 29 84 24 D0 EF

} // namespace stalzoner_sdk::sr_client_app_startup_display
