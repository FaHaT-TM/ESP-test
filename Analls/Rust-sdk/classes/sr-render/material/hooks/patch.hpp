#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\patch.rs
namespace stalzoner_sdk::sr_render_material_hooks_patch {

struct MaterialHooksPatch {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    float f_10; // +0x10
    uint8_t pad_01[0x2]; // +0x14
    uint32_t f_16; // +0x16
    uint8_t pad_02[0x6]; // +0x1a
    uint64_t f_20; // +0x20
    uint8_t pad_03[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
};

// Functions
constexpr uint32_t fn_395aba0 = 0x395aba0u; // size=893 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 4C 89 8C 24 88 00 00 00 4C 89 84 24 80
constexpr uint32_t fn_395af60 = 0x395af60u; // size=46 AOB: 48 83 EC 28 4D 85 C9 74 13 8B 41 38 41 89 40 08 48 8B 41 30 49 89 00 48 83 C4 28 C3 4C 8D 05 FD

} // namespace stalzoner_sdk::sr_render_material_hooks_patch
