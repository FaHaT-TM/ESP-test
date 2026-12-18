#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\kill_progress.rs
namespace stalzoner_sdk::sr_client_features_combat_kill_progress {

struct FeaturesCombatKillProgress {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x318]; // +0x28
    uint64_t f_340; // +0x340
    uint8_t pad_03[0x20]; // +0x348
    vec128 f_368; // +0x368
    double f_378; // +0x378
    uint8_t pad_04[0x110]; // +0x380
    double f_490; // +0x490
    double f_498; // +0x498
    float f_4a0; // +0x4a0
    uint8_t pad_05[0x1ec]; // +0x4a4
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_06[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_07[0xf8]; // +0x6b8
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_ce57f0 = 0xce57f0u; // size=2409 AOB: 41 57 41 56 41 54 56 57 55 53 B8 50 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 40 13 00 00

} // namespace stalzoner_sdk::sr_client_features_combat_kill_progress
