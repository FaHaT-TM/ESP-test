#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\profile.rs
namespace stalzoner_sdk::sr_client_features_social_profile {

struct FeaturesSocialProfile {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_34630e0 = 0x34630e0u; // size=3121 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 66 44 0F 7F 84 24 A0 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_social_profile
