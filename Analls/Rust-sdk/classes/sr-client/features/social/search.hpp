#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\search.rs
namespace stalzoner_sdk::sr_client_features_social_search {

struct FeaturesSocialSearch {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_14104e0 = 0x14104e0u; // size=651 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 88 00 00 00 83 79 68 FF 0F 84 ?? ?? ?? ?? 48 89 CB 4C 8D 71

} // namespace stalzoner_sdk::sr_client_features_social_search
