#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\clan_tournament\mode.rs
namespace stalzoner_sdk::sr_client_features_clan_tournament_mode {

struct FeaturesClanTournamentMode {
    uint8_t pad_00[0x8]; // +0x0
    double f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x60]; // +0x20
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_02[0x8]; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
};

// Functions
constexpr uint32_t fn_2131980 = 0x2131980u; // size=1437 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 0F 29 74 24 60 80 B9 A5 75 00 00 13 0F 85 1E 05

} // namespace stalzoner_sdk::sr_client_features_clan_tournament_mode
