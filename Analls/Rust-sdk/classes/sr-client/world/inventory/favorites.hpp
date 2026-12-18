#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\favorites.rs
namespace stalzoner_sdk::sr_client_world_inventory_favorites {

struct WorldInventoryFavorites {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    vec128 f_28; // +0x28
};

// Functions
constexpr uint32_t fn_2d586b0 = 0x2d586b0u; // size=3521 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 44 0F 29 84 24 B0 01 00 00 66 0F 29 BC

} // namespace stalzoner_sdk::sr_client_world_inventory_favorites
