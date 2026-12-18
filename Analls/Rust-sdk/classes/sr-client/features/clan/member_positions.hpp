#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\clan\member_positions.rs
namespace stalzoner_sdk::sr_client_features_clan_member_positions {

struct FeaturesClanMemberPositions {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    float f_20; // +0x20
    uint8_t pad_01[0x14]; // +0x24
    float f_38; // +0x38
    float f_3c; // +0x3c
};

// Functions
constexpr uint32_t fn_29eebf0 = 0x29eebf0u; // size=590 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 0F 29 7C 24 50 0F 29 74 24 40 44 89 4C 24 2C

} // namespace stalzoner_sdk::sr_client_features_clan_member_positions
