#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\carpenter\base.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_base {

struct TerrainMesherCarpenterBase {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_01[0xebc]; // +0xc
    double f_ec8; // +0xec8
    double f_ed0; // +0xed0
    double f_ed8; // +0xed8
    double f_ee0; // +0xee0
    double f_ee8; // +0xee8
    double f_ef0; // +0xef0
};

// Functions
constexpr uint32_t fn_395c680 = 0x395c680u; // size=694 AOB: 56 48 81 EC 80 00 00 00 4C 63 94 24 B8 00 00 00 F2 0F 10 82 C8 0E 00 00 F2 0F 10 8A D8 0E 00 00

} // namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_base
