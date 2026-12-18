#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\audio.rs
namespace stalzoner_sdk::sr_client_features_combat_audio {

struct FeaturesCombatAudio {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint32_t f_c; // +0xc
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint8_t pad_01[0x6f4]; // +0x18
    uint32_t f_70c; // +0x70c
};

// Functions
constexpr uint32_t fn_1d2d700 = 0x1d2d700u; // size=1381 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 0F 29 B4 24 F0 00 00 00 4C 89 C3 48 89

} // namespace stalzoner_sdk::sr_client_features_combat_audio
