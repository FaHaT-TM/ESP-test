#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\state\hideout.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_state_hideout {

struct FeaturesGameobjectsInteractionStateHideout {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_03[0x10]; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_04[0xb00]; // +0x38
    uint64_t f_b38; // +0xb38
    uint64_t f_b40; // +0xb40
    uint64_t f_b48; // +0xb48
    uint8_t pad_05[0x78]; // +0xb50
    uint64_t f_bc8; // +0xbc8
    uint64_t f_bd0; // +0xbd0
    uint64_t f_bd8; // +0xbd8
    uint8_t pad_06[0x20]; // +0xbe0
    uint64_t f_c00; // +0xc00
    uint64_t f_c08; // +0xc08
    uint64_t f_c10; // +0xc10
};

// Functions
constexpr uint32_t fn_ce7b10 = 0xce7b10u; // size=3398 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 0F 29 B4 24 F0 00 00 00 48 8B 1A 48 8B

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_state_hideout
