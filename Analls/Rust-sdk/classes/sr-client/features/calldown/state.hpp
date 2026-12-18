#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\calldown\state.rs
namespace stalzoner_sdk::sr_client_features_calldown_state {

struct FeaturesCalldownState {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint8_t pad_01[0x188]; // +0x18
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_02[0x278]; // +0x1a8
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    vec128 f_430; // +0x430
    uint8_t pad_03[0x54]; // +0x440
    uint32_t f_494; // +0x494
};

// Functions
constexpr uint32_t fn_2c864b0 = 0x2c864b0u; // size=4022 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 66 44 0F 7F 8C 24 E0 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_calldown_state
