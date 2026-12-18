#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\carpenter\mod.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_mod {

struct TerrainMesherCarpenterMod {
    uint8_t pad_00[0x90]; // +0x0
    uint64_t f_90; // +0x90
    uint8_t pad_01[0x38]; // +0x98
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_02[0x20]; // +0xe0
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_03[0x10]; // +0x110
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_04[0x10]; // +0x130
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
};

// Functions
constexpr uint32_t fn_3ae9570 = 0x3ae9570u; // size=1105 AOB: 56 57 53 48 83 EC 20 44 0F B7 D2 41 81 E2 FF 0F 00 00 74 68 4C 39 91 98 00 00 00 76 5F 48 8B 81

} // namespace stalzoner_sdk::sr_render_terrain_mesher_carpenter_mod
