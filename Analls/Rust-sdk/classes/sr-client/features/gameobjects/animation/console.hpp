#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\animation\console.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_animation_console {

struct FeaturesGameobjectsAnimationConsole {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x20]; // +0x18
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x38]; // +0x48
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_31c92f0 = 0x31c92f0u; // size=2649 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 44 0F 29 84 24 30 02 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_client_features_gameobjects_animation_console
