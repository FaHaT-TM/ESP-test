#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\collision\raytrace.rs
namespace stalzoner_sdk::sr_world_collision_raytrace {

struct CollisionRaytrace {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    double f_18; // +0x18
    double f_20; // +0x20
    double f_28; // +0x28
};

// Functions
constexpr uint32_t fn_3c52cd0 = 0x3c52cd0u; // size=2102 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 28 02 00 00 44 0F 29 BC 24 10 02 00 00 66 44 0F 29 B4 24 00
constexpr uint32_t fn_3c54130 = 0x3c54130u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 61 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_world_collision_raytrace
