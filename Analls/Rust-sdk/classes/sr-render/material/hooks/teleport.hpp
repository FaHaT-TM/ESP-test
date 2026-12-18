#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\teleport.rs
namespace stalzoner_sdk::sr_render_material_hooks_teleport {

struct MaterialHooksTeleport {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x30]; // +0x20
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_3b11ef0 = 0x3b11ef0u; // size=563 AOB: 56 57 48 83 EC 28 48 8B 01 48 8B 50 58 0F 57 C0 48 85 D2 0F 84 ?? ?? ?? ?? 4C 8B 40 50 48 C1 E2

} // namespace stalzoner_sdk::sr_render_material_hooks_teleport
