#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\animation\spider.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_animation_spider {

struct FeaturesGameobjectsAnimationSpider {
    uint8_t pad_00[0x8]; // +0x0
    double f_8; // +0x8
    uint8_t pad_01[0x40]; // +0x10
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x28]; // +0x58
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x270]; // +0x90
    uint64_t f_300; // +0x300
    uint8_t pad_04[0xb0]; // +0x308
    uint64_t f_3b8; // +0x3b8
};

// Functions
constexpr uint32_t fn_2e664c0 = 0x2e664c0u; // size=223 AOB: 56 57 53 48 83 EC 50 48 89 D6 49 8B 90 B8 03 00 00 48 85 D2 0F 84 ?? ?? ?? ?? 4C 89 C3 48 89 CF

} // namespace stalzoner_sdk::sr_client_features_gameobjects_animation_spider
