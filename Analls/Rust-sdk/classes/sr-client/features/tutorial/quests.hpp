#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\tutorial\quests.rs
namespace stalzoner_sdk::sr_client_features_tutorial_quests {

struct FeaturesTutorialQuests {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0x30]; // +0x50
    uint64_t f_80; // +0x80
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
};

// Functions
constexpr uint32_t fn_1119e10 = 0x1119e10u; // size=3239 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 44 0F 29 9C 24 50 01 00 00 44 0F 29 94
constexpr uint32_t fn_11c70a0 = 0x11c70a0u; // size=20806 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0C 00 00 0F 29 B4 24 20 0C 00 00 4C 89 44 24 58

} // namespace stalzoner_sdk::sr_client_features_tutorial_quests
