#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\ui.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_ui {

struct FeaturesGameobjectsInteractionUi {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1e]; // +0x2
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x1e8]; // +0x28
    uint64_t f_210; // +0x210
    uint8_t pad_03[0xb0]; // +0x218
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_04[0xd8]; // +0x2d8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_05[0x15c]; // +0x3b8
    uint32_t f_514; // +0x514
    uint8_t pad_06[0x2878]; // +0x518
    uint64_t f_2d90; // +0x2d90
    uint64_t f_2d98; // +0x2d98
    uint8_t pad_07[0x8]; // +0x2da0
    uint64_t f_2da8; // +0x2da8
    uint8_t pad_08[0x428]; // +0x2db0
    uint64_t f_31d8; // +0x31d8
};

// Functions
constexpr uint32_t fn_215a540 = 0x215a540u; // size=2411 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 0F 29 B4 24 40 01 00 00 48 89 94 24 D0

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_ui
