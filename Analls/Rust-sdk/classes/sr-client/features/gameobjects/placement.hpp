#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\placement.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_placement {

struct FeaturesGameobjectsPlacement {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    vec128 f_2c; // +0x2c
    uint8_t pad_02[0xb4]; // +0x3c
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_03[0x10]; // +0x100
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_04[0x8]; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_05[0xd0]; // +0x140
    uint64_t f_210; // +0x210
    uint8_t pad_06[0x30]; // +0x218
    uint64_t f_248; // +0x248
};

// Functions
constexpr uint32_t fn_140e410 = 0x140e410u; // size=858 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 20 02 00 00 48 89 CE 48 8D 8C 24 A0 00 00 00 E8 5F 6D CB
constexpr uint32_t fn_151a670 = 0x151a670u; // size=4071 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 9C 24 D0 05 00 00 44 0F 29 94
constexpr uint32_t fn_151b660 = 0x151b660u; // size=740 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 89 D5 48 8B 91 70 49 01 00 48 85 D2 0F
constexpr uint32_t fn_15785e0 = 0x15785e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 46 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_gameobjects_placement
