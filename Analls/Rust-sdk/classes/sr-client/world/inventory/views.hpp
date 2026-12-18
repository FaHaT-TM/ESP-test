#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\views.rs
namespace stalzoner_sdk::sr_client_world_inventory_views {

struct WorldInventoryViews {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
};

// Functions
constexpr uint32_t fn_b73aa0 = 0xb73aa0u; // size=2190 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 05 00 00 41 89 D1 48 89 CE C7 84 24 68 01 00 00

} // namespace stalzoner_sdk::sr_client_world_inventory_views
