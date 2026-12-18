#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\placement\state.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_placement_state {

struct FeaturesGameobjectsPlacementState {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0xb
    float f_c; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x5]; // +0x60
    uint32_t f_65; // +0x65
    uint8_t pad_04[0x7]; // +0x69
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x40]; // +0x78
    uint32_t f_b8; // +0xb8
    float f_bc; // +0xbc
    float f_c0; // +0xc0
    uint8_t pad_06[0x4]; // +0xc4
    float f_c8; // +0xc8
    uint8_t pad_07[0x29c]; // +0xcc
    vec128 f_368; // +0x368
    uint64_t f_378; // +0x378
    uint8_t pad_08[0x2f8]; // +0x380
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_09[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_10[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_10c5190 = 0x10c5190u; // size=18873 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 06 00 00 66 44 0F 7F BC 24 A0 06 00 00 66 44 0F
constexpr uint32_t fn_11d7080 = 0x11d7080u; // size=202 AOB: 56 48 83 EC 30 66 0F 29 74 24 20 48 85 D2 0F 84 ?? ?? ?? ?? 49 89 D0 49 C1 E0 04 4C 8D 4A FF 31
constexpr uint32_t fn_31ca710 = 0x31ca710u; // size=3497 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 66 0F 29 BC 24 20 01 00 00 0F 29 B4 24
constexpr uint32_t fn_31cb4c0 = 0x31cb4c0u; // size=951 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 66 44 0F 7F 44 24 60 66 0F 7F 7C 24 50 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_gameobjects_placement_state
