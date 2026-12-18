#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\physics\shape.rs
namespace stalzoner_sdk::sr_game_physics_shape {

struct PhysicsShape {
    uint8_t pad_00[0x4]; // +0x0
    double f_4; // +0x4
    float f_c; // +0xc
    double f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
};

// Functions
constexpr uint32_t fn_36980d0 = 0x36980d0u; // size=1029 AOB: 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 00 00 00 44 0F 29 B4 24 C0 00 00 00 44 0F 29 AC 24 B0 00
constexpr uint32_t fn_36984e0 = 0x36984e0u; // size=737 AOB: 48 81 EC A8 00 00 00 44 0F 29 AC 24 90 00 00 00 44 0F 29 A4 24 80 00 00 00 44 0F 29 5C 24 70 44

} // namespace stalzoner_sdk::sr_game_physics_shape
