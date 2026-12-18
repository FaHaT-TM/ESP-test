#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\profile\customisation_persisted.rs
namespace stalzoner_sdk::sr_client_features_social_profile_customisation_persisted {

struct FeaturesSocialProfileCustomisationPersisted {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x10]; // +0x10
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_2b5e0c0 = 0x2b5e0c0u; // size=249 AOB: 41 56 56 57 53 48 83 EC 28 48 89 CE 48 8B 1A 48 8B 7A 08 4C 8B 72 20 48 83 79 18 00 74 1F 4D 85

} // namespace stalzoner_sdk::sr_client_features_social_profile_customisation_persisted
