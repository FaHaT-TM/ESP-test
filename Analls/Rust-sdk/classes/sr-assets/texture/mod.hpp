#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\texture\mod.rs
namespace stalzoner_sdk::sr_assets_texture_mod {

struct TextureMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint32_t f_20; // +0x20
    uint32_t f_24; // +0x24
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    uint32_t f_40; // +0x40
    uint32_t f_44; // +0x44
    uint32_t f_48; // +0x48
    uint8_t pad_01[0x4]; // +0x4c
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint32_t f_84; // +0x84
    uint32_t f_88; // +0x88
    uint32_t f_8c; // +0x8c
    uint64_t f_90; // +0x90
    uint32_t f_98; // +0x98
    uint32_t f_9c; // +0x9c
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint32_t f_b0; // +0xb0
    uint32_t f_b4; // +0xb4
    uint8_t pad_02[0x28]; // +0xb8
    uint64_t f_e0; // +0xe0
    uint8_t pad_03[0x228]; // +0xe8
    uint64_t f_310; // +0x310
};

// Functions
constexpr uint32_t fn_78f090 = 0x78f090u; // size=199 AOB: 56 57 48 83 EC 28 44 89 C7 48 89 CE E8 ?? ?? ?? ?? 0F B6 56 30 44 8B 4E 18 44 8B 46 1C 89 F9 41
constexpr uint32_t fn_3a30af0 = 0x3a30af0u; // size=993 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 49 89 D6 8B 5A 24 31 C0 89 DD 83 ED 01
constexpr uint32_t fn_3af23e0 = 0x3af23e0u; // size=669 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 49 89 D7 8B 69 08 8B 41 0C 89 44 24 34 8B 41 10
constexpr uint32_t fn_3bff750 = 0x3bff750u; // size=1148 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 48 89 94 24 C8 00 00 00 4C 89
constexpr uint32_t fn_3bffbd0 = 0x3bffbd0u; // size=1910 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 4C 89 C7 8B 5A 24 45 0F B6 50 30 45 8B
constexpr uint32_t fn_3c00350 = 0x3c00350u; // size=2675 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 0F 29 B4 24 20 02 00 00 4D 89 CA 4C 89

} // namespace stalzoner_sdk::sr_assets_texture_mod
