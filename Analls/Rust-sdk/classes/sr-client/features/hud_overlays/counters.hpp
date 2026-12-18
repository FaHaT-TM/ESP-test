#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\hud_overlays\counters.rs
namespace stalzoner_sdk::sr_client_features_hud_overlays_counters {

struct FeaturesHudOverlaysCounters {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x2]; // +0xd
    vec128 f_f; // +0xf
    uint8_t pad_02[0x1]; // +0x1f
    uint64_t f_20; // +0x20
    uint8_t pad_03[0x8]; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_04[0x2d40]; // +0x50
    uint64_t f_2d90; // +0x2d90
};

// Functions
constexpr uint32_t fn_25720a0 = 0x25720a0u; // size=2340 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 0F 29 B4 24 C0 01 00 00 80 79 18 00 74

} // namespace stalzoner_sdk::sr_client_features_hud_overlays_counters
