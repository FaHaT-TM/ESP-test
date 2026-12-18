#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\inventory.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_inventory {

struct DevtoolsBridgeInventory {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x48
    uint64_t f_50; // +0x50
};

// Functions
constexpr uint32_t fn_8c8410 = 0x8c8410u; // size=1987 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 48 89 D7 48 89 CE 48 8D 42 48 48 89 84

} // namespace stalzoner_sdk::sr_client_devtools_bridge_inventory
