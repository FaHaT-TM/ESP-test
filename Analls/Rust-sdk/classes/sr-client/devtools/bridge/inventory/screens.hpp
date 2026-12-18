#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\inventory\screens.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_inventory_screens {

struct DevtoolsBridgeInventoryScreens {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_f980b0 = 0xf980b0u; // size=3364 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 48 89 94 24 F8 00 00 00 49 89 C9 4C 8B

} // namespace stalzoner_sdk::sr_client_devtools_bridge_inventory_screens
