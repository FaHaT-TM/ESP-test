#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\living.rs
namespace stalzoner_sdk::sr_render_material_hooks_living {

struct MaterialHooksLiving {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x30]; // +0x20
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_3c02470 = 0x3c02470u; // size=270 AOB: 56 48 83 EC 50 44 0F 29 44 24 40 0F 29 7C 24 30 0F 29 74 24 20 48 89 CE 48 8D 15 ?? ?? ?? ?? 45

} // namespace stalzoner_sdk::sr_render_material_hooks_living
