#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\scope.rs
namespace stalzoner_sdk::sr_client_features_combat_scope {

struct FeaturesCombatScope {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x38]; // +0x20
    uint32_t f_58; // +0x58
    uint8_t pad_02[0xc]; // +0x5c
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
};

// Functions
constexpr uint32_t fn_a3c1c0 = 0xa3c1c0u; // size=276 AOB: 56 57 53 48 83 EC 40 48 89 CE B9 C8 06 00 00 48 03 0E 48 89 D3 48 8B 46 08 48 8B 10 48 83 C2 10

} // namespace stalzoner_sdk::sr_client_features_combat_scope
