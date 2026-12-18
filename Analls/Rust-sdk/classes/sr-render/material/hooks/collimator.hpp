#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\collimator.rs
namespace stalzoner_sdk::sr_render_material_hooks_collimator {

struct MaterialHooksCollimator {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint8_t pad_01[0x4]; // +0x18
    vec128 f_1c; // +0x1c
    uint8_t pad_02[0x1c]; // +0x2c
    double f_48; // +0x48
    float f_50; // +0x50
    float f_54; // +0x54
    float f_58; // +0x58
    float f_5c; // +0x5c
    float f_60; // +0x60
};

// Functions
constexpr uint32_t fn_3b11bc0 = 0x3b11bc0u; // size=188 AOB: 48 83 EC 28 4D 85 C9 74 71 F3 0F 10 51 58 F3 0F 10 41 5C F3 0F 10 49 60 F3 0F 10 59 50 F3 0F 10

} // namespace stalzoner_sdk::sr_render_material_hooks_collimator
