#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\arena.rs
namespace stalzoner_sdk::sr_render_terrain_arena {

struct TerrainArena {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x80]; // +0x38
    uint64_t f_b8; // +0xb8
    uint8_t pad_02[0xf0]; // +0xc0
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_03[0x158]; // +0x1b8
    uint64_t f_310; // +0x310
};

// Functions
constexpr uint32_t fn_39b5200 = 0x39b5200u; // size=909 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 8B 79 10 4C 8B 22 4D 39 FC 0F 83 3F
constexpr uint32_t fn_39b5590 = 0x39b5590u; // size=1210 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 4C 89 44 24 30 48 89 D3 48 89 4C 24 38
constexpr uint32_t fn_39d6120 = 0x39d6120u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_terrain_arena
