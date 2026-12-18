#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\frontline\kill_count.rs
namespace stalzoner_sdk::sr_client_features_frontline_kill_count {

struct FeaturesFrontlineKillCount {
    uint8_t pad_00[0x3cc0]; // +0x0
    uint64_t f_3cc0; // +0x3cc0
    vec128 f_3cc8; // +0x3cc8
    vec128 f_3cd8; // +0x3cd8
    vec128 f_3ce8; // +0x3ce8
    uint8_t pad_01[0x8]; // +0x3cf8
    uint64_t f_3d00; // +0x3d00
};

// Functions
constexpr uint32_t fn_f32350 = 0xf32350u; // size=204 AOB: 48 83 EC 28 F2 0F 10 81 30 B3 00 00 80 B9 B8 3C 00 00 00 74 29 48 8B 81 F0 3C 00 00 FF 81 F8 3C

} // namespace stalzoner_sdk::sr_client_features_frontline_kill_count
