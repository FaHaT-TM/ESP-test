#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\virtual_screen.rs
namespace stalzoner_sdk::sr_render_material_hooks_virtual_screen {

struct MaterialHooksVirtualScreen {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint8_t pad_01[0x4]; // +0x38
    float f_3c; // +0x3c
    float f_40; // +0x40
    float f_44; // +0x44
};

// Functions
constexpr uint32_t fn_3a263e0 = 0x3a263e0u; // size=104 AOB: 56 48 83 EC 20 48 89 CE 48 8D 15 ?? ?? ?? ?? 41 B8 23 00 00 00 E8 ?? ?? ?? ?? 48 8B 56 20 48 83
constexpr uint32_t fn_3a26450 = 0x3a26450u; // size=675 AOB: 56 57 53 48 83 EC 70 44 0F 29 44 24 60 0F 29 7C 24 50 0F 29 74 24 40 48 89 CE 48 8B 79 08 48 8D
constexpr uint32_t fn_3a26c30 = 0x3a26c30u; // size=192 AOB: 56 57 53 48 83 EC 20 4C 89 CF 49 83 F9 02 72 6C 4C 89 C6 48 89 CB 0F 10 02 0F 10 09 0F 58 C8 41

} // namespace stalzoner_sdk::sr_render_material_hooks_virtual_screen
