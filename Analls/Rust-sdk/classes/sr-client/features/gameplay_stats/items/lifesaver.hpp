#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameplay_stats\items\lifesaver.rs
namespace stalzoner_sdk::sr_client_features_gameplay_stats_items_lifesaver {

struct FeaturesGameplayStatsItemsLifesaver {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_16c80b0 = 0x16c80b0u; // size=1020 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 84 24 B0 00 00 00 66 0F 29 BC

} // namespace stalzoner_sdk::sr_client_features_gameplay_stats_items_lifesaver
