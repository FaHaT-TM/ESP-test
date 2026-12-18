#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\display.rs
namespace stalzoner_sdk::sr_render_material_hooks_display {

struct MaterialHooksDisplay {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    float f_10; // +0x10
    float f_14; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x10]; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_39cfef0 = 0x39cfef0u; // size=411 AOB: 56 57 53 48 83 EC 70 0F 29 74 24 60 48 89 CE 48 8B 01 48 8B 48 58 F3 0F 10 35 52 35 A8 00 48 85
constexpr uint32_t fn_39d0090 = 0x39d0090u; // size=55 AOB: 56 48 83 EC 20 48 89 CE E8 ?? ?? ?? ?? 48 83 7E 20 00 74 11 48 8B 46 18 C7 40 04 00 00 A0 40 48
constexpr uint32_t fn_39d00d0 = 0x39d00d0u; // size=273 AOB: 56 57 48 83 EC 78 0F 29 74 24 60 48 8B 01 48 8B 50 58 F3 0F 10 35 76 33 A8 00 48 85 D2 0F 84 B7

} // namespace stalzoner_sdk::sr_render_material_hooks_display
