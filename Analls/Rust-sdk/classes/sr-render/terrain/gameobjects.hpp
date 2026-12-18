#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\gameobjects.rs
namespace stalzoner_sdk::sr_render_terrain_gameobjects {

struct TerrainGameobjects {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x20]; // +0x48
    uint64_t f_68; // +0x68
    uint8_t pad_03[0x70]; // +0x70
    uint32_t f_e0; // +0xe0
    uint8_t pad_04[0xa4]; // +0xe4
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_05[0x78]; // +0x198
    uint64_t f_210; // +0x210
    uint8_t pad_06[0x50]; // +0x218
    uint64_t f_268; // +0x268
    uint8_t pad_07[0x60]; // +0x270
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_08[0x18]; // +0x2d8
    uint64_t f_2f0; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_09[0x78]; // +0x300
    uint64_t f_378; // +0x378
    uint8_t pad_10[0x10]; // +0x380
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_11[0x8]; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint8_t pad_12[0x28]; // +0x3b0
    double f_3d8; // +0x3d8
    float f_3e0; // +0x3e0
    float f_3e4; // +0x3e4
    float f_3e8; // +0x3e8
    vec128 f_3ec; // +0x3ec
    uint8_t pad_13[0x4]; // +0x3fc
    uint64_t f_400; // +0x400
    uint64_t f_408; // +0x408
    uint64_t f_410; // +0x410
    uint64_t f_418; // +0x418
    uint64_t f_420; // +0x420
    uint8_t pad_14[0x8]; // +0x428
    double f_430; // +0x430
    double f_438; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_15[0x8]; // +0x448
    vec128 f_450; // +0x450
    uint8_t pad_16[0xb4]; // +0x460
    uint32_t f_514; // +0x514
    uint8_t pad_17[0x4]; // +0x518
    uint32_t f_51c; // +0x51c
    uint8_t pad_18[0xc]; // +0x520
    vec128 f_52c; // +0x52c
    uint8_t pad_19[0x74]; // +0x53c
    uint64_t f_5b0; // +0x5b0
    uint8_t pad_20[0xd8]; // +0x5b8
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint64_t f_6a0; // +0x6a0
    uint8_t pad_21[0x18]; // +0x6a8
    uint64_t f_6c0; // +0x6c0
    uint32_t f_6c8; // +0x6c8
    uint8_t pad_22[0x24c]; // +0x6cc
    uint64_t f_918; // +0x918
    uint64_t f_920; // +0x920
    uint8_t pad_23[0x110]; // +0x928
    uint64_t f_a38; // +0xa38
    uint64_t f_a40; // +0xa40
    uint64_t f_a48; // +0xa48
    uint8_t pad_24[0x10]; // +0xa50
    uint64_t f_a60; // +0xa60
    uint64_t f_a68; // +0xa68
};

// Functions
constexpr uint32_t fn_9bf470 = 0x9bf470u; // size=8761 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 03 00 00 66 44 0F 29 BC 24 80 03 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_render_terrain_gameobjects
