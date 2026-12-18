#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\carpenter\inventory.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_inventory {

struct TerrainMesherCarpenterInventory {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_3a6c670 = 0x3a6c670u; // size=1110 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 04 00 00 0F 29 BC 24 30 04 00 00 0F 29 B4 24 20

} // namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_inventory
