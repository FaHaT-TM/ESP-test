#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\respawn\mod.rs
namespace stalzoner_sdk::sr_client_features_respawn_mod {

struct FeaturesRespawnMod {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0xc]; // +0x4
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_02[0xac]; // +0x80
    uint32_t f_12c; // +0x12c
    uint8_t pad_03[0x948]; // +0x130
    double f_a78; // +0xa78
    uint8_t pad_04[0x10]; // +0xa80
    double f_a90; // +0xa90
};

// Functions
constexpr uint32_t fn_18a51b0 = 0x18a51b0u; // size=647 AOB: 41 57 41 56 56 57 55 53 48 81 EC 88 00 00 00 48 89 D3 48 89 CE 4C 8B 72 78 48 8D BA 80 00 00 00

} // namespace stalzoner_sdk::sr_client_features_respawn_mod
