#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\clan_tournament\config.rs
namespace stalzoner_sdk::sr_client_features_clan_tournament_config {

struct FeaturesClanTournamentConfig {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_2162960 = 0x2162960u; // size=3475 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 4D 89 CE 4D 89 C4 48 89 D6 48 89 8C 24

} // namespace stalzoner_sdk::sr_client_features_clan_tournament_config
