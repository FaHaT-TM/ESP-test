#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\voice\proximity.rs
namespace stalzoner_sdk::sr_client_features_voice_proximity {

struct FeaturesVoiceProximity {
    uint8_t pad_00[0x9c]; // +0x0
    uint32_t f_9c; // +0x9c
};

// Functions
constexpr uint32_t fn_2502af0 = 0x2502af0u; // size=1738 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 66 0F 29 B4 24 20 02 00 00 80 B9 BA 49

} // namespace stalzoner_sdk::sr_client_features_voice_proximity
