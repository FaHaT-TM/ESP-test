#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\audio\idle.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_audio_idle {

struct FeaturesGameobjectsAudioIdle {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x46]; // +0x20
    uint32_t f_66; // +0x66
};

// Functions
constexpr uint32_t fn_2aad230 = 0x2aad230u; // size=1658 AOB: 56 57 53 48 83 EC 30 0F 29 74 24 20 48 83 C2 F5 48 83 FA 10 0F 87 ?? ?? ?? ?? 48 8B B4 24 80 00

} // namespace stalzoner_sdk::sr_client_features_gameobjects_audio_idle
