#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\animation\frontline.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_animation_frontline {

struct FeaturesGameobjectsAnimationFrontline {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x10]; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    float f_48; // +0x48
    uint8_t pad_03[0x6c]; // +0x4c
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x88]; // +0xc0
    uint64_t f_148; // +0x148
    uint8_t pad_05[0x8]; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_06[0x368]; // +0x160
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint8_t pad_07[0x10]; // +0x4d8
    uint64_t f_4e8; // +0x4e8
};

// Functions
constexpr uint32_t fn_30acdc0 = 0x30acdc0u; // size=374 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 B4 24 A0 00 00 00 89 D7 49 89 CE
constexpr uint32_t fn_311b5d0 = 0x311b5d0u; // size=1606 AOB: 41 57 41 56 56 57 55 53 48 83 EC 58 44 0F 29 44 24 40 66 0F 29 7C 24 30 0F 29 74 24 20 66 0F 28

} // namespace stalzoner_sdk::sr_client_features_gameobjects_animation_frontline
