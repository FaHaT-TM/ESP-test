#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\flag.rs
namespace stalzoner_sdk::sr_render_material_hooks_flag {

struct MaterialHooksFlag {
    uint8_t pad_00[0x10]; // +0x0
    double f_10; // +0x10
};

// Functions
constexpr uint32_t fn_3b11e10 = 0x3b11e10u; // size=46 AOB: 48 83 EC 28 4D 85 C9 74 13 F2 0F 10 41 10 F2 0F 5A C0 F3 41 0F 11 00 48 83 C4 28 C3 4C 8D 05 AD

} // namespace stalzoner_sdk::sr_render_material_hooks_flag
