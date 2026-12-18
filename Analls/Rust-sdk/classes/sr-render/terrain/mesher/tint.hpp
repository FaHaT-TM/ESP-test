#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\tint.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_tint {

struct TerrainMesherTint {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
};

// Functions
constexpr uint32_t fn_39d6b30 = 0x39d6b30u; // size=1110 AOB: 41 56 56 57 55 53 48 81 EC C0 00 00 00 44 0F 29 BC 24 B0 00 00 00 44 0F 29 B4 24 A0 00 00 00 44

} // namespace stalzoner_sdk::sr_render_terrain_mesher_tint
