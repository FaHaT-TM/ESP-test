#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\material\hooks\weapon.rs
namespace stalzoner_sdk::sr_render_material_hooks_weapon {

struct MaterialHooksWeapon {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    float f_28; // +0x28
    uint8_t pad_01[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x10]; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_3ab2cd0 = 0x3ab2cd0u; // size=482 AOB: 56 57 53 48 83 EC 60 44 0F 29 44 24 50 0F 29 7C 24 40 0F 29 74 24 30 48 89 CE 48 8D 15 4F B3 05
constexpr uint32_t fn_3ab2ec0 = 0x3ab2ec0u; // size=259 AOB: 56 48 83 EC 70 0F 29 74 24 60 48 8B 01 48 8B 50 58 F3 0F 10 35 87 05 9A 00 48 85 D2 0F 84 AB 00
constexpr uint32_t fn_3ab2fd0 = 0x3ab2fd0u; // size=470 AOB: 41 56 56 57 53 48 83 EC 58 48 8B 19 48 8B 53 58 BF 91 FF FF FF 48 85 D2 0F 84 ?? ?? ?? ?? 48 8B
constexpr uint32_t fn_3ab31b0 = 0x3ab31b0u; // size=279 AOB: 56 48 83 EC 70 0F 29 74 24 60 48 8B 01 48 8B 50 58 F3 0F 10 35 97 02 9A 00 48 85 D2 0F 84 BF 00
constexpr uint32_t fn_3ab32d0 = 0x3ab32d0u; // size=486 AOB: 41 56 56 57 53 48 83 EC 58 48 8B 19 48 8B 53 58 BF 91 FF FF FF 48 85 D2 0F 84 ?? ?? ?? ?? 48 8B
constexpr uint32_t fn_3ab34c0 = 0x3ab34c0u; // size=279 AOB: 56 57 53 48 83 EC 40 48 89 CE 48 8B 79 08 48 8D 15 ?? ?? ?? ?? 48 8D 5C 24 28 41 B8 3F 00 00 00
constexpr uint32_t fn_3ab35e0 = 0x3ab35e0u; // size=279 AOB: 56 48 83 EC 70 0F 29 74 24 60 48 8B 01 48 8B 50 58 F3 0F 10 35 67 FE 99 00 48 85 D2 0F 84 BF 00
constexpr uint32_t fn_3ab3700 = 0x3ab3700u; // size=279 AOB: 56 48 83 EC 70 0F 29 74 24 60 48 8B 01 48 8B 50 58 F3 0F 10 35 47 FD 99 00 48 85 D2 0F 84 BF 00
constexpr uint32_t fn_3ab3820 = 0x3ab3820u; // size=279 AOB: 56 48 83 EC 70 0F 29 74 24 60 48 8B 01 48 8B 50 58 F3 0F 10 35 27 FC 99 00 48 85 D2 0F 84 BF 00
constexpr uint32_t fn_3ab3940 = 0x3ab3940u; // size=446 AOB: 56 57 55 53 48 81 EC 88 00 00 00 0F 29 7C 24 70 0F 29 74 24 60 48 8B 01 48 8B 50 58 F3 0F 10 35

} // namespace stalzoner_sdk::sr_render_material_hooks_weapon
