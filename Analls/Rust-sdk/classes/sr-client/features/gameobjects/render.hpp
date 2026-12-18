#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\render.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_render {

struct FeaturesGameobjectsRender {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x40]; // +0x40
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_13ad410 = 0x13ad410u; // size=3481 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 0F 29 B4 24 90 02 00 00 49 89 CE E8 AD

} // namespace stalzoner_sdk::sr_client_features_gameobjects_render
