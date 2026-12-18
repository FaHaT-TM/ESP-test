#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\dropped\icon.rs
namespace stalzoner_sdk::sr_client_features_actors_dropped_icon {

struct FeaturesActorsDroppedIcon {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_01[0xc]; // +0x14
    double f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_02[0xc]; // +0x34
    double f_40; // +0x40
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint8_t pad_03[0xc]; // +0x54
    double f_60; // +0x60
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_04[0x4]; // +0x74
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    uint64_t f_c8; // +0xc8
    uint8_t pad_05[0x10]; // +0xd0
    uint64_t f_e0; // +0xe0
    uint8_t f_e8; // +0xe8
};

// Functions
constexpr uint32_t fn_215e030 = 0x215e030u; // size=5234 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0C 00 00 44 0F 29 BC 24 60 0C 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_actors_dropped_icon
