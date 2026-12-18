#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\scene\dither.rs
namespace stalzoner_sdk::sr_render_scene_dither {

struct SceneDither {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint32_t f_40; // +0x40
    uint8_t pad_02[0x4]; // +0x44
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x18]; // +0x68
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint32_t f_98; // +0x98
    uint8_t pad_06[0x4]; // +0x9c
    uint64_t f_a0; // +0xa0
    uint8_t pad_07[0x40]; // +0xa8
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_08[0xc0]; // +0xf8
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_09[0x70]; // +0x1c8
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_10[0x1d8]; // +0x248
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
};

// Functions
constexpr uint32_t fn_3be0780 = 0x3be0780u; // size=966 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 83 39 01 0F 85 ?? ?? ?? ?? 4C 8B 81 90 00 00 00
constexpr uint32_t fn_3be0b50 = 0x3be0b50u; // size=5288 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 44 0F 29 84 24 F0 01 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_render_scene_dither
