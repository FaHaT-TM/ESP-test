#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\season_pass\purchase.rs
namespace stalzoner_sdk::sr_client_features_season_pass_purchase {

struct FeaturesSeasonPassPurchase {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_21309c0 = 0x21309c0u; // size=256 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 45 89 CF 4C 89 C7 48 89 D3 48 89 CE 4D 85 C0 74 39 4C 8D

} // namespace stalzoner_sdk::sr_client_features_season_pass_purchase
