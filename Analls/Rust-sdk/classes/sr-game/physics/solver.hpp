#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\physics\solver.rs
namespace stalzoner_sdk::sr_game_physics_solver {

struct PhysicsSolver {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    float f_10; // +0x10
    uint64_t f_14; // +0x14
    uint32_t f_1c; // +0x1c
    float f_20; // +0x20
    float f_24; // +0x24
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    double f_48; // +0x48
    uint64_t f_50; // +0x50
    double f_58; // +0x58
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
};

// Functions
constexpr uint32_t fn_3690bf0 = 0x3690bf0u; // size=471 AOB: 48 83 EC 68 0F 29 7C 24 50 0F 29 74 24 40 48 8B 01 4C 8B 49 08 48 89 44 24 30 4C 89 4C 24 38 4C
constexpr uint32_t fn_3691cc0 = 0x3691cc0u; // size=9634 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 03 00 00 44 0F 29 BC 24 10 03 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_game_physics_solver
