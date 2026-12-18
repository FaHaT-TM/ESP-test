#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\reputation.rs
namespace stalzoner_sdk::sr_client_features_reputation {

struct FeaturesReputation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_29d6120 = 0x29d6120u; // size=3004 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 66 44 0F 7F 8C 24 30 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_reputation
