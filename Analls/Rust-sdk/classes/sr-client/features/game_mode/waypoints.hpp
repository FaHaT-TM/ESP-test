#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\game_mode\waypoints.rs
namespace stalzoner_sdk::sr_client_features_game_mode_waypoints {

struct FeaturesGameModeWaypoints {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x38]; // +0x20
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x38]; // +0x68
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
};

// Functions
constexpr uint32_t fn_2798d40 = 0x2798d40u; // size=798 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 78 0F 29 7C 24 60 0F 29 74 24 50 48 89 CE 48 8B 02 4C 8D 7A

} // namespace stalzoner_sdk::sr_client_features_game_mode_waypoints
