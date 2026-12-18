#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\anomaly\effects.rs
namespace stalzoner_sdk::sr_client_features_anomaly_effects {

struct FeaturesAnomalyEffects {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3229510 = 0x3229510u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 53 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_322ef20 = 0x322ef20u; // size=441 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 83 B9 C8 F2 00 00 00 0F 84 ?? ?? ?? ?? 48 89 CE 4C 8B

} // namespace stalzoner_sdk::sr_client_features_anomaly_effects
