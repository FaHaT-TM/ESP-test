#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\stats.rs
namespace stalzoner_sdk::sr_client_features_combat_stats {

struct FeaturesCombatStats {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_02[0x4]; // +0xa8
    vec128 f_ac; // +0xac
    vec128 f_bc; // +0xbc
    uint32_t f_cc; // +0xcc
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    uint64_t f_f0; // +0xf0
    uint32_t f_f8; // +0xf8
    uint32_t f_fc; // +0xfc
    vec128 f_100; // +0x100
};

// Functions
constexpr uint32_t fn_aa0780 = 0xaa0780u; // size=22812 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 44 0F 29 BC 24 60 03 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_combat_stats
