#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\fire.rs
namespace stalzoner_sdk::sr_client_features_combat_fire {

struct FeaturesCombatFire {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x13]; // +0x28
    uint8_t f_3b; // +0x3b
    uint8_t pad_02[0x3fc]; // +0x3c
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_03[0x158]; // +0x448
    double f_5a0; // +0x5a0
    uint8_t pad_04[0x8]; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint8_t pad_05[0x8]; // +0x5c0
    double f_5c8; // +0x5c8
    uint8_t pad_06[0x24]; // +0x5d0
    uint32_t f_5f4; // +0x5f4
};

// Functions
constexpr uint32_t fn_9fdbc0 = 0x9fdbc0u; // size=938 AOB: 41 56 56 57 55 53 48 81 EC A0 00 00 00 48 8B B2 B0 05 00 00 48 85 F6 0F 84 ?? ?? ?? ?? 44 89 CB
constexpr uint32_t fn_c43ca0 = 0xc43ca0u; // size=2839 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 0F 29 BC 24 70 01 00 00 0F 29 B4 24 60

} // namespace stalzoner_sdk::sr_client_features_combat_fire
