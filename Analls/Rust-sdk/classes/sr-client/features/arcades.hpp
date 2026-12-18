#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\arcades.rs
namespace stalzoner_sdk::sr_client_features_arcades {

struct FeaturesArcades {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x620]; // +0x58
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
};

// Functions
constexpr uint32_t fn_34b7380 = 0x34b7380u; // size=13848 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 06 00 00 66 44 0F 7F 8C 24 A0 06 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_arcades
