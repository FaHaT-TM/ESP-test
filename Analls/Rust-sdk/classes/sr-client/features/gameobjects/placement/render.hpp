#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\placement\render.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_placement_render {

struct FeaturesGameobjectsPlacementRender {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_03[0x10]; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_05[0x10]; // +0xb0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_06[0x10]; // +0xd0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_07[0x10]; // +0xf0
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_08[0x10]; // +0x110
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_09[0x10]; // +0x130
    vec128 f_140; // +0x140
    uint32_t f_150; // +0x150
    uint64_t f_154; // +0x154
    uint32_t f_15c; // +0x15c
    uint64_t f_160; // +0x160
    uint32_t f_168; // +0x168
    vec128 f_16c; // +0x16c
    vec128 f_17c; // +0x17c
    vec128 f_18c; // +0x18c
    uint32_t f_19c; // +0x19c
    vec128 f_1a0; // +0x1a0
};

// Functions
constexpr uint32_t fn_30b0100 = 0x30b0100u; // size=3323 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 05 00 00 66 44 0F 7F AC 24 E0 05 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_client_features_gameobjects_placement_render
