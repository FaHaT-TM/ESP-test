#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\calldown\hud.rs
namespace stalzoner_sdk::sr_client_features_calldown_hud {

struct FeaturesCalldownHud {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    uint32_t f_20; // +0x20
    uint8_t pad_01[0x4]; // +0x24
    double f_28; // +0x28
};

// Functions
constexpr uint32_t fn_17e9b20 = 0x17e9b20u; // size=386 AOB: 56 57 53 48 83 EC 20 48 89 CE B8 28 85 00 00 84 D2 74 34 48 8B 8E 90 75 00 00 B8 58 85 00 00 48

} // namespace stalzoner_sdk::sr_client_features_calldown_hud
