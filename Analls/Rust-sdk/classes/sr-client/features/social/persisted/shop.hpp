#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\persisted\shop.rs
namespace stalzoner_sdk::sr_client_features_social_persisted_shop {

struct FeaturesSocialPersistedShop {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_f97f40 = 0xf97f40u; // size=366 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 54 24 28 4C 8B 61 08 48 89 4C 24 30 4C 8B

} // namespace stalzoner_sdk::sr_client_features_social_persisted_shop
