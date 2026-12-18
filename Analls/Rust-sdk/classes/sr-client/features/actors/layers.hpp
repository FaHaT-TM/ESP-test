#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\layers.rs
namespace stalzoner_sdk::sr_client_features_actors_layers {

struct FeaturesActorsLayers {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_02[0xc]; // +0x58
    uint32_t f_64; // +0x64
    uint64_t f_68; // +0x68
    uint8_t pad_03[0x8]; // +0x70
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint8_t pad_04[0x48]; // +0x90
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_05[0x18]; // +0xe8
    uint64_t f_100; // +0x100
    uint8_t pad_06[0x10]; // +0x108
    vec128 f_118; // +0x118
    uint64_t f_128; // +0x128
    uint8_t pad_07[0x50]; // +0x130
    uint64_t f_180; // +0x180
    uint8_t pad_08[0x78]; // +0x188
    uint64_t f_200; // +0x200
    uint8_t pad_09[0x58]; // +0x208
    uint64_t f_260; // +0x260
    uint8_t pad_10[0x40]; // +0x268
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_11[0x18]; // +0x2b0
    uint32_t f_2c8; // +0x2c8
    uint32_t f_2cc; // +0x2cc
    uint8_t pad_12[0x70]; // +0x2d0
    uint64_t f_340; // +0x340
    uint8_t pad_13[0x78]; // +0x348
    uint64_t f_3c0; // +0x3c0
    uint8_t pad_14[0x268]; // +0x3c8
    vec128 f_630; // +0x630
    vec128 f_640; // +0x640
    vec128 f_650; // +0x650
};

// Functions
constexpr uint32_t fn_e1d5f0 = 0xe1d5f0u; // size=926 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 48 89 CE 48 8D 79 10 48 8D 15 77 6A F9
constexpr uint32_t fn_e1d990 = 0xe1d990u; // size=1545 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 49 89 D6 48 89 CE B9 00 02 00 00 BA 80
constexpr uint32_t fn_e3fc40 = 0xe3fc40u; // size=465 AOB: 56 57 53 48 83 EC 30 0F 29 74 24 20 4C 89 C0 49 89 D0 48 89 CF 48 8B B4 24 80 00 00 00 F2 0F 10
constexpr uint32_t fn_e88270 = 0xe88270u; // size=4730 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 04 00 00 4C 89 CF 4C 89 C5 48 89 D3 49 89 CC 48
constexpr uint32_t fn_e894f0 = 0xe894f0u; // size=4341 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 06 00 00 66 0F 7F B4 24 80 06 00 00 44 88 4C 24

} // namespace stalzoner_sdk::sr_client_features_actors_layers
