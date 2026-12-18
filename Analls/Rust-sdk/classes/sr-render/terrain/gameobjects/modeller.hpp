#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\gameobjects\modeller.rs
namespace stalzoner_sdk::sr_render_terrain_gameobjects_modeller {

struct TerrainGameobjectsModeller {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint32_t f_60; // +0x60
    uint8_t pad_01[0x24]; // +0x64
    uint32_t f_88; // +0x88
    uint8_t pad_02[0x4]; // +0x8c
    uint32_t f_90; // +0x90
    uint8_t pad_03[0x4]; // +0x94
    uint32_t f_98; // +0x98
    uint32_t f_9c; // +0x9c
    vec128 f_a0; // +0xa0
    uint8_t pad_04[0x47c]; // +0xb0
    float f_52c; // +0x52c
    double f_530; // +0x530
};

// Functions
constexpr uint32_t fn_3b0f880 = 0x3b0f880u; // size=9014 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 44 0F 29 BC 24 30 03 00 00 44 0F 29 B4
constexpr uint32_t fn_3bb5ea0 = 0x3bb5ea0u; // size=667 AOB: 56 48 81 EC C0 00 00 00 44 0F 29 BC 24 B0 00 00 00 44 0F 29 B4 24 A0 00 00 00 44 0F 29 AC 24 90
constexpr uint32_t fn_3bb6140 = 0x3bb6140u; // size=667 AOB: 56 48 81 EC C0 00 00 00 44 0F 29 BC 24 B0 00 00 00 44 0F 29 B4 24 A0 00 00 00 44 0F 29 AC 24 90

} // namespace stalzoner_sdk::sr_render_terrain_gameobjects_modeller
