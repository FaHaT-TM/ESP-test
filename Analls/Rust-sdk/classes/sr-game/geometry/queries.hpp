#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\geometry\queries.rs
namespace stalzoner_sdk::sr_game_geometry_queries {

struct GeometryQueries {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
};

// Functions
constexpr uint32_t fn_3686e30 = 0x3686e30u; // size=1438 AOB: 48 81 EC B8 01 00 00 44 0F 29 BC 24 A0 01 00 00 44 0F 29 B4 24 90 01 00 00 44 0F 29 AC 24 80 01

} // namespace stalzoner_sdk::sr_game_geometry_queries
