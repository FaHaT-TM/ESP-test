#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\animation\tank.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_animation_tank {

struct FeaturesGameobjectsAnimationTank {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint32_t f_20; // +0x20
    uint32_t f_24; // +0x24
    uint8_t pad_01[0x10]; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint32_t f_50; // +0x50
    uint8_t pad_03[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x20]; // +0x60
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x168]; // +0xa8
    uint64_t f_210; // +0x210
};

// Functions
constexpr uint32_t fn_3119fb0 = 0x3119fb0u; // size=5652 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 0F 29 BC 24 80 01 00 00 0F 29 B4 24 70

} // namespace stalzoner_sdk::sr_client_features_gameobjects_animation_tank
