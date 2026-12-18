#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\scene\shadow.rs
namespace stalzoner_sdk::sr_render_scene_shadow {

struct SceneShadow {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x10]; // +0x10
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_02[0x14]; // +0x2c
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x10]; // +0x68
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint8_t pad_05[0x14]; // +0x84
    uint64_t f_98; // +0x98
    uint8_t pad_06[0x10]; // +0xa0
    uint32_t f_b0; // +0xb0
    uint8_t pad_07[0xfc]; // +0xb4
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_08[0xcc]; // +0x1b8
    uint32_t f_284; // +0x284
};

// Functions
constexpr uint32_t fn_3986ae0 = 0x3986ae0u; // size=670 AOB: 41 56 56 57 55 53 48 81 EC A0 00 00 00 8B 82 84 02 00 00 83 F8 01 0F 86 ?? ?? ?? ?? 48 89 CE 41

} // namespace stalzoner_sdk::sr_render_scene_shadow
