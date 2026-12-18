#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movement\camera.rs
namespace stalzoner_sdk::sr_client_features_movement_camera {

struct FeaturesMovementCamera {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    uint64_t f_98; // +0x98
    uint8_t pad_01[0xa0]; // +0xa0
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_02[0x8]; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
};

// Functions
constexpr uint32_t fn_29c7ad0 = 0x29c7ad0u; // size=1641 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 66 44 0F 29 A4 24 E0 01 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_movement_camera
