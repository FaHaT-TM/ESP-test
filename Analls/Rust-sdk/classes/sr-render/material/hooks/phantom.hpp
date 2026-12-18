#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\phantom.rs
namespace stalzoner_sdk::sr_render_material_hooks_phantom {

struct MaterialHooksPhantom {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x16]; // +0x2
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    vec128 f_38; // +0x38
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_3b49f20 = 0x3b49f20u; // size=660 AOB: 56 48 83 EC 30 0F 29 74 24 20 48 89 CE 48 8D 15 ?? ?? ?? ?? 66 0F 6E 35 4C 94 90 00 41 B8 16 00
constexpr uint32_t fn_3b4a1c0 = 0x3b4a1c0u; // size=245 AOB: 56 57 48 83 EC 68 44 0F 29 4C 24 50 66 44 0F 29 44 24 40 0F 29 7C 24 30 66 0F 29 74 24 20 F3 0F

} // namespace stalzoner_sdk::sr_render_material_hooks_phantom
