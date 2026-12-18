#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\client.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_client {

struct FeaturesGameobjectsClient {
    uint8_t pad_00[0x8]; // +0x0
    uint8_t f_8; // +0x8
    uint8_t pad_01[0x7]; // +0x9
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_02[0x194]; // +0x34
    double f_1c8; // +0x1c8
    uint8_t pad_03[0x8]; // +0x1d0
    double f_1d8; // +0x1d8
    vec128 f_1e0; // +0x1e0
    double f_1f0; // +0x1f0
    uint8_t pad_04[0xd0]; // +0x1f8
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_05[0xd8]; // +0x2d8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_06[0x10]; // +0x3b8
    vec128 f_3c8; // +0x3c8
    uint8_t pad_07[0xc8]; // +0x3d8
    uint64_t f_4a0; // +0x4a0
};

// Functions
constexpr uint32_t fn_ee9f80 = 0xee9f80u; // size=980 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 80 01 00 00 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ?? 48
constexpr uint32_t fn_f2fce0 = 0xf2fce0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_f2fd90 = 0xf2fd90u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_gameobjects_client
