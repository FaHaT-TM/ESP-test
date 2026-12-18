#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\post_effects\shake\config.rs
namespace stalzoner_sdk::sr_client_features_post_effects_shake_config {

struct FeaturesPostEffectsShakeConfig {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x10]; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_1818060 = 0x1818060u; // size=644 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 0F 29 BC 24 90 00 00 00 0F 29 B4 24 80 00 00 00 48 89

} // namespace stalzoner_sdk::sr_client_features_post_effects_shake_config
