#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\render\frontline.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_render_frontline {

struct FeaturesGameobjectsRenderFrontline {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x38]; // +0x68
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_03[0x38]; // +0xb0
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint8_t pad_04[0x3c]; // +0xf4
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_05[0x38]; // +0x140
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_06[0x38]; // +0x188
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_07[0x38]; // +0x1d0
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint8_t pad_08[0x38]; // +0x218
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
};

// Functions
constexpr uint32_t fn_294ba90 = 0x294ba90u; // size=2692 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC F8 01 00 00 44 0F 29 BC 24 E0 01 00 00 44 0F 29 B4 24 D0 01

} // namespace stalzoner_sdk::sr_client_features_gameobjects_render_frontline
