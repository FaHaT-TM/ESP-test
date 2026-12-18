#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\weapon_display.rs
namespace stalzoner_sdk::sr_render_material_hooks_weapon_display {

struct MaterialHooksWeaponDisplay {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x14
    vec128 f_18; // +0x18
    uint8_t pad_02[0x3c]; // +0x28
    float f_64; // +0x64
    uint32_t f_68; // +0x68
};

// Functions
constexpr uint32_t fn_3b11d20 = 0x3b11d20u; // size=233 AOB: 48 83 EC 28 4D 85 C9 0F 84 ?? ?? ?? ?? F2 0F 10 41 20 66 0F 57 C9 66 0F 2E C1 66 0F 57 C9 77 0D

} // namespace stalzoner_sdk::sr_render_material_hooks_weapon_display
