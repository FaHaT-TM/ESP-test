#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\state\hideout\quality.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_state_hideout_quality {

struct FeaturesGameobjectsInteractionStateHideoutQuality {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_03[0x18]; // +0x28
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_05[0x28]; // +0x68
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_06[0x30]; // +0xa0
    uint64_t f_d0; // +0xd0
    uint8_t pad_07[0x18]; // +0xd8
    uint64_t f_f0; // +0xf0
};

// Functions
constexpr uint32_t fn_20ad080 = 0x20ad080u; // size=3417 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 44 0F 29 BC 24 F0 00 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_state_hideout_quality
