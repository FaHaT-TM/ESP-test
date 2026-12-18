#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\snow.rs
namespace stalzoner_sdk::sr_render_material_hooks_snow {

struct MaterialHooksSnow {
    uint8_t pad_00[0x8]; // +0x0
    float f_8; // +0x8
    uint8_t pad_01[0xc]; // +0xc
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_3a26cf0 = 0x3a26cf0u; // size=215 AOB: 56 57 48 83 EC 68 44 0F 29 44 24 50 0F 29 7C 24 40 0F 29 74 24 30 48 89 CE 4C 8D 05 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_render_material_hooks_snow
