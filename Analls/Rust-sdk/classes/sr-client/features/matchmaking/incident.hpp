#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\matchmaking\incident.rs
namespace stalzoner_sdk::sr_client_features_matchmaking_incident {

struct FeaturesMatchmakingIncident {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
};

// Functions
constexpr uint32_t fn_3161000 = 0x3161000u; // size=3818 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 48

} // namespace stalzoner_sdk::sr_client_features_matchmaking_incident
