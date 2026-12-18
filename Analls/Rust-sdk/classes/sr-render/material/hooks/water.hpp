#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\water.rs
namespace stalzoner_sdk::sr_render_material_hooks_water {

struct MaterialHooksWater {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3c02090 = 0x3c02090u; // size=990 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 80 00 00 00 44 0F 29 4C 24 70 44 0F 29 44 24 60 0F 29 7C

} // namespace stalzoner_sdk::sr_render_material_hooks_water
