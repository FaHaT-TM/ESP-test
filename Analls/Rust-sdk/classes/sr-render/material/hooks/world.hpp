#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\world.rs
namespace stalzoner_sdk::sr_render_material_hooks_world {

struct MaterialHooksWorld {
    uint8_t pad_00[0x8]; // +0x0
    float f_8; // +0x8
    uint8_t pad_01[0xc]; // +0xc
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x30]; // +0x20
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_3ab2ae0 = 0x3ab2ae0u; // size=329 AOB: 56 48 83 EC 20 48 8B 01 48 8B 50 58 0F 57 C0 48 85 D2 0F 84 ?? ?? ?? ?? 4C 8B 40 50 48 C1 E2 03
constexpr uint32_t fn_3ab2c30 = 0x3ab2c30u; // size=150 AOB: 56 48 83 EC 30 48 89 CE 4C 8D 05 ?? ?? ?? ?? 48 8D 4C 24 20 41 B9 0C 00 00 00 48 89 F2 E8 8E 98

} // namespace stalzoner_sdk::sr_render_material_hooks_world
