#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\hideout.rs
namespace stalzoner_sdk::sr_client_features_hideout {

struct FeaturesHideout {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0xa60]; // +0x20
    uint64_t f_a80; // +0xa80
    uint64_t f_a88; // +0xa88
};

// Functions
constexpr uint32_t fn_2a02c90 = 0x2a02c90u; // size=1743 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 0F 29 BC 24 E0 00 00 00 0F 29 B4 24

} // namespace stalzoner_sdk::sr_client_features_hideout
