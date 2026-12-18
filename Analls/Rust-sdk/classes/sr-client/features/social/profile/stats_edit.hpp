#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\profile\stats_edit.rs
namespace stalzoner_sdk::sr_client_features_social_profile_stats_edit {

struct FeaturesSocialProfileStatsEdit {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x3]; // +0x3
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x2]; // +0xe
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x20]; // +0x30
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x1e0]; // +0x60
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint8_t pad_05[0x18]; // +0x250
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
};

// Functions
constexpr uint32_t fn_3399dd0 = 0x3399dd0u; // size=845 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 83 39 02 75 07 31 C0 E9 ?? ?? ?? ?? 4C 8B A9 48
constexpr uint32_t fn_339a1b0 = 0x339a1b0u; // size=437 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 83 39 02 0F 84 ?? ?? ?? ?? 4C 8B 71 58
constexpr uint32_t fn_339a370 = 0x339a370u; // size=329 AOB: 41 57 41 56 56 57 53 48 83 EC 20 48 89 D6 83 39 02 0F 84 ?? ?? ?? ?? 48 8B 81 68 02 00 00 48 3B
constexpr uint32_t fn_339a4c0 = 0x339a4c0u; // size=390 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 38 83 39 02 74 1B 48 8B 81 68 02 00 00 48 3B 41 58 73 0E 48

} // namespace stalzoner_sdk::sr_client_features_social_profile_stats_edit
