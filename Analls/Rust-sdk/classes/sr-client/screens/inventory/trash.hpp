#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\trash.rs
namespace stalzoner_sdk::sr_client_screens_inventory_trash {

struct ScreensInventoryTrash {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_2a12260 = 0x2a12260u; // size=1148 AOB: 41 56 56 57 53 48 81 EC 58 01 00 00 48 89 D7 48 89 CE 4C 89 84 24 B0 00 00 00 4C 89 8C 24 B8 00

} // namespace stalzoner_sdk::sr_client_screens_inventory_trash
