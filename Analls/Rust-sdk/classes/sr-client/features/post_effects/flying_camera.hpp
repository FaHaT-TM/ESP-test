#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\post_effects\flying_camera.rs
namespace stalzoner_sdk::sr_client_features_post_effects_flying_camera {

struct FeaturesPostEffectsFlyingCamera {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x18]; // +0x18
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x10]; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x8]; // +0x80
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_30f1cb0 = 0x30f1cb0u; // size=577 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 0F 29 74 24 60 48 89 CE 48 8B 49 78 48 C7 46 78

} // namespace stalzoner_sdk::sr_client_features_post_effects_flying_camera
