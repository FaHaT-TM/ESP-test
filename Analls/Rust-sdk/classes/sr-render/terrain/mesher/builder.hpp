#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\builder.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_builder {

struct TerrainMesherBuilder {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x4]; // +0x30
    vec128 f_34; // +0x34
    uint8_t pad_03[0x14]; // +0x44
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    uint8_t pad_04[0x8]; // +0xa8
    float f_b0; // +0xb0
    uint8_t pad_05[0x5c]; // +0xb4
    float f_110; // +0x110
    uint8_t pad_06[0x5c]; // +0x114
    float f_170; // +0x170
    uint8_t pad_07[0x5c]; // +0x174
    float f_1d0; // +0x1d0
    uint8_t pad_08[0x54]; // +0x1d4
    uint64_t f_228; // +0x228
};

// Functions
constexpr uint32_t fn_3b99f70 = 0x3b99f70u; // size=2567 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 44 0F 29 BC 24 10 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_render_terrain_mesher_builder
