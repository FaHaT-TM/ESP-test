#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\narrative\animation.rs
namespace stalzoner_sdk::sr_client_features_narrative_animation {

struct FeaturesNarrativeAnimation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x4]; // +0x70
    uint32_t f_74; // +0x74
    uint64_t f_78; // +0x78
};

// Functions
constexpr uint32_t fn_1099e70 = 0x1099e70u; // size=2890 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 0F 29 B4 24 A0 01 00 00 48 89 D7 48 89
constexpr uint32_t fn_1114850 = 0x1114850u; // size=1875 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 66 44 0F 7F 8C 24 80 00 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_narrative_animation
