#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\season_pass.rs
namespace stalzoner_sdk::sr_client_features_season_pass {

struct FeaturesSeasonPass {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_a4ed20 = 0xa4ed20u; // size=240 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 30 85 D2 7E 7C 48 89 CE 48 8B 59 10 89 D7 C1 EF 06 49 89

} // namespace stalzoner_sdk::sr_client_features_season_pass
