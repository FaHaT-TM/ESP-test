#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\post_effects\runtime\warning_area.rs
namespace stalzoner_sdk::sr_client_features_post_effects_runtime_warning_area {

struct FeaturesPostEffectsRuntimeWarningArea {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    uint8_t pad_01[0x610]; // +0x20
    vec128 f_630; // +0x630
    uint8_t pad_02[0x8]; // +0x640
    uint64_t f_648; // +0x648
    uint32_t f_650; // +0x650
};

// Functions
constexpr uint32_t fn_f1c000 = 0xf1c000u; // size=976 AOB: 56 57 53 48 81 EC B0 00 00 00 80 B9 E9 ?? ?? ?? ?? 0F 85 ?? ?? ?? ?? 48 89 D6 0F B6 05 CB C1 EB

} // namespace stalzoner_sdk::sr_client_features_post_effects_runtime_warning_area
