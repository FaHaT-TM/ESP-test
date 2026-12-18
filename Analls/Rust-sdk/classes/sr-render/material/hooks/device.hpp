#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\device.rs
namespace stalzoner_sdk::sr_render_material_hooks_device {

struct MaterialHooksDevice {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3a814f0 = 0x3a814f0u; // size=96 AOB: 56 57 53 48 83 EC 40 48 89 CE 48 8B 79 08 48 8D 15 ?? ?? ?? ?? 48 8D 5C 24 28 41 B8 23 00 00 00
constexpr uint32_t fn_3a81550 = 0x3a81550u; // size=336 AOB: 56 57 53 48 83 EC 70 44 0F 29 4C 24 60 44 0F 29 44 24 50 0F 29 7C 24 40 0F 29 74 24 30 48 89 CE

} // namespace stalzoner_sdk::sr_render_material_hooks_device
