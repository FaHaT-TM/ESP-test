#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\handbook\state.rs
namespace stalzoner_sdk::sr_client_features_handbook_state {

struct FeaturesHandbookState {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_01[0xe8]; // +0x50
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_02[0x10]; // +0x158
    uint64_t f_168; // +0x168
};

// Functions
constexpr uint32_t fn_2c51cd0 = 0x2c51cd0u; // size=869 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 66 0F 7F B4 24 90 00 00 00 4C 8B 71 10
constexpr uint32_t fn_2c52620 = 0x2c52620u; // size=467 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 8B 81 68 01 00 00 48 3B 41 10 0F 83

} // namespace stalzoner_sdk::sr_client_features_handbook_state
