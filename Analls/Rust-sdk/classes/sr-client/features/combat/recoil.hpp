#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\recoil.rs
namespace stalzoner_sdk::sr_client_features_combat_recoil {

struct FeaturesCombatRecoil {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    float f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    double f_18; // +0x18
    uint8_t pad_03[0x18]; // +0x20
    float f_38; // +0x38
    float f_3c; // +0x3c
    float f_40; // +0x40
    uint8_t pad_04[0xd]; // +0x44
    uint32_t f_51; // +0x51
};

// Functions
constexpr uint32_t fn_22eb2d0 = 0x22eb2d0u; // size=1780 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 44 0F 29 94 24 80 00 00 00 44 0F 29 4C
constexpr uint32_t fn_22eb9d0 = 0x22eb9d0u; // size=1959 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 44 0F 29 9C 24 A0 00 00 00 44 0F 29 94

} // namespace stalzoner_sdk::sr_client_features_combat_recoil
