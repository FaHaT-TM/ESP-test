#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\worldborder.rs
namespace stalzoner_sdk::sr_client_features_worldborder {

struct FeaturesWorldborder {
    uint8_t pad_00[0x48]; // +0x0
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x28]; // +0x58
    uint64_t f_80; // +0x80
    uint8_t pad_02[0x98]; // +0x88
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_03[0x20]; // +0x130
    uint64_t f_150; // +0x150
};

// Functions
constexpr uint32_t fn_18ebc10 = 0x18ebc10u; // size=1146 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 66 0F 7F B4 24 C0 00 00 00 48 89 CE 48

} // namespace stalzoner_sdk::sr_client_features_worldborder
