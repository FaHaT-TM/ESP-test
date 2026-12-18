#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\accessory.rs
namespace stalzoner_sdk::sr_render_material_hooks_accessory {

struct MaterialHooksAccessory {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0xb
    float f_c; // +0xc
    uint32_t f_10; // +0x10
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
constexpr uint32_t fn_3ab3b00 = 0x3ab3b00u; // size=551 AOB: 56 57 53 48 83 EC 70 0F 29 74 24 60 48 8B 39 48 8B 57 58 F3 0F 10 35 45 F9 99 00 48 85 D2 0F 84
constexpr uint32_t fn_3ab3d30 = 0x3ab3d30u; // size=692 AOB: 56 57 53 48 81 EC 80 00 00 00 0F 29 7C 24 70 0F 29 74 24 60 48 89 CE 48 8B 19 48 8B 4B 58 0F 57
constexpr uint32_t fn_3ab3ff0 = 0x3ab3ff0u; // size=223 AOB: 56 48 83 EC 20 48 8B 11 48 8B 42 58 F3 0F 10 05 84 F3 99 00 48 85 C0 0F 84 ?? ?? ?? ?? 4C 8B 42
constexpr uint32_t fn_3ab40d0 = 0x3ab40d0u; // size=1724 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 00 00 00 44 0F 29 8C 24 90 00 00 00 44 0F 29 84 24 80
constexpr uint32_t fn_3ab4790 = 0x3ab4790u; // size=273 AOB: 56 57 48 83 EC 78 0F 29 74 24 60 48 8B 01 48 8B 50 58 F3 0F 10 35 B6 EC 99 00 48 85 D2 0F 84 B7
constexpr uint32_t fn_3ab48b0 = 0x3ab48b0u; // size=1086 AOB: 41 56 56 57 53 48 81 EC A8 00 00 00 44 0F 29 8C 24 90 00 00 00 44 0F 29 84 24 80 00 00 00 0F 29
constexpr uint32_t fn_3ab4cf0 = 0x3ab4cf0u; // size=59 AOB: 56 48 83 EC 20 48 89 CE E8 ?? ?? ?? ?? 48 8B 56 20 48 83 FA 04 72 11 48 8B 46 18 C7 40 30 00 00
constexpr uint32_t fn_3ab4d30 = 0x3ab4d30u; // size=571 AOB: 41 56 56 57 53 48 83 EC 48 0F 29 7C 24 30 0F 29 74 24 20 48 89 CE 48 8B 19 4C 8B 43 58 0F 57 F6

} // namespace stalzoner_sdk::sr_render_material_hooks_accessory
