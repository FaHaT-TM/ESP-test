#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks.rs
namespace stalzoner_sdk::sr_render_material_hooks {

struct MaterialHooks {
    uint8_t pad_00[0x10]; // +0x0
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x24]; // +0x14
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x1050]; // +0x50
    uint64_t f_10a0; // +0x10a0
    uint8_t pad_03[0x17c8]; // +0x10a8
    uint64_t f_2870; // +0x2870
    uint64_t f_2878; // +0x2878
};

// Functions
constexpr uint32_t fn_23e00c0 = 0x23e00c0u; // size=440 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 B0 01 80 B9 D5 1C 00 00 00 0F 85 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_material_hooks
