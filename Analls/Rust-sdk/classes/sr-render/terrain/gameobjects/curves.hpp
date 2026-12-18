#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\gameobjects\curves.rs
namespace stalzoner_sdk::sr_render_terrain_gameobjects_curves {

struct TerrainGameobjectsCurves {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    float f_30; // +0x30
    float f_34; // +0x34
    float f_38; // +0x38
    float f_3c; // +0x3c
    float f_40; // +0x40
    vec128 f_44; // +0x44
    float f_54; // +0x54
    float f_58; // +0x58
    vec128 f_5c; // +0x5c
    uint8_t pad_02[0xc]; // +0x6c
    float f_78; // +0x78
};

// Functions
constexpr uint32_t fn_d2a580 = 0xd2a580u; // size=5593 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 03 00 00 44 0F 29 BC 24 80 03 00 00 44 0F 29 B4
constexpr uint32_t fn_d2bb60 = 0xd2bb60u; // size=1912 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 44 0F 29 BC 24 50 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_render_terrain_gameobjects_curves
