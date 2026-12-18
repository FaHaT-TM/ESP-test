#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\gjk\simplex.rs
namespace stalzoner_sdk::sr_world_gameobject_gjk_simplex {

struct GameobjectGjkSimplex {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    uint8_t pad_02[0x74]; // +0x48
    vec128 f_bc; // +0xbc
    vec128 f_cc; // +0xcc
    uint8_t pad_03[0x8]; // +0xdc
    vec128 f_e4; // +0xe4
};

// Functions
constexpr uint32_t fn_3663b10 = 0x3663b10u; // size=2689 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 44 0F 29 BC 24 00 02 00 00 44 0F 29 B4
constexpr uint32_t fn_36645a0 = 0x36645a0u; // size=3233 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 44 0F 29 BC 24 F0 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3665250 = 0x3665250u; // size=3514 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 03 00 00 44 0F 29 BC 24 20 03 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_world_gameobject_gjk_simplex
