#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameplay_stats\items\artifact_parameters.rs
namespace stalzoner_sdk::sr_client_features_gameplay_stats_items_artifact_parameters {

struct FeaturesGameplayStatsItemsArtifactParameters {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x48]; // +0x30
    float f_78; // +0x78
    vec128 f_7c; // +0x7c
    uint8_t pad_02[0xc]; // +0x8c
    float f_98; // +0x98
};

// Functions
constexpr uint32_t fn_15de960 = 0x15de960u; // size=829 AOB: 41 57 41 56 56 57 53 48 81 EC D0 00 00 00 44 0F 29 8C 24 C0 00 00 00 44 0F 29 84 24 B0 00 00 00

} // namespace stalzoner_sdk::sr_client_features_gameplay_stats_items_artifact_parameters
