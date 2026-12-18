#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\melee.rs
namespace stalzoner_sdk::sr_client_features_combat_melee {

struct FeaturesCombatMelee {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    float f_20; // +0x20
    float f_24; // +0x24
    uint8_t pad_01[0x20]; // +0x28
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    uint8_t pad_02[0x26c]; // +0x78
    float f_2e4; // +0x2e4
    float f_2e8; // +0x2e8
    float f_2ec; // +0x2ec
    uint8_t pad_03[0x78]; // +0x2f0
    vec128 f_368; // +0x368
    vec128 f_378; // +0x378
    uint8_t pad_04[0x8]; // +0x388
    vec128 f_390; // +0x390
    uint8_t pad_05[0x30]; // +0x3a0
    uint64_t f_3d0; // +0x3d0
    uint8_t pad_06[0x48]; // +0x3d8
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_07[0xe8]; // +0x430
    uint32_t f_518; // +0x518
    uint8_t pad_08[0x294]; // +0x51c
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_2ccad10 = 0x2ccad10u; // size=4093 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 03 00 00 66 44 0F 29 BC 24 A0 03 00 00 44 0F 29
constexpr uint32_t fn_2ccc040 = 0x2ccc040u; // size=1191 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 0F 29 B4 24 C0 00 00 00 83 B9 00 FB 00
constexpr uint32_t fn_2d553e0 = 0x2d553e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 34 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_combat_melee
