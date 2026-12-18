#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\render\visual_fixture.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_render_visual_fixture {

struct FeaturesGameobjectsRenderVisualFixture {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0xa08]; // +0x30
    uint64_t f_a38; // +0xa38
    uint8_t pad_03[0x48]; // +0xa40
    uint64_t f_a88; // +0xa88
    uint8_t pad_04[0x18]; // +0xa90
    uint64_t f_aa8; // +0xaa8
};

// Functions
constexpr uint32_t fn_b28df0 = 0xb28df0u; // size=4489 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 80 11

} // namespace stalzoner_sdk::sr_client_features_gameobjects_render_visual_fixture
