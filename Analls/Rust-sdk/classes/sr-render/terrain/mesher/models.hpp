#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\mesher\models.rs
namespace stalzoner_sdk::sr_render_terrain_mesher_models {

struct TerrainMesherModels {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    float f_30; // +0x30
    float f_34; // +0x34
    vec128 f_38; // +0x38
    uint8_t pad_02[0x10]; // +0x48
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x4]; // +0x78
    vec128 f_7c; // +0x7c
    uint32_t f_8c; // +0x8c
    uint32_t f_90; // +0x90
    uint32_t f_94; // +0x94
    uint64_t f_98; // +0x98
    uint8_t pad_04[0xd10]; // +0xa0
    uint64_t f_db0; // +0xdb0
    uint8_t pad_05[0x68]; // +0xdb8
    uint64_t f_e20; // +0xe20
    uint64_t f_e28; // +0xe28
    uint64_t f_e30; // +0xe30
    uint64_t f_e38; // +0xe38
    uint8_t pad_06[0x48]; // +0xe40
    uint64_t f_e88; // +0xe88
    uint64_t f_e90; // +0xe90
};

// Functions
constexpr uint32_t fn_3b48900 = 0x3b48900u; // size=3306 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 44 0F 29 BC 24 50 01 00 00 44 0F 29 B4
constexpr uint32_t fn_3b495f0 = 0x3b495f0u; // size=575 AOB: 41 57 41 56 56 57 55 53 48 83 EC 58 0F 29 7C 24 40 0F 29 74 24 30 48 89 CE 48 8B 89 28 0E 00 00

} // namespace stalzoner_sdk::sr_render_terrain_mesher_models
