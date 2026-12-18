#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\phonograph\render.rs
namespace stalzoner_sdk::sr_client_features_phonograph_render {

struct FeaturesPhonographRender {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0xb0]; // +0x48
    uint64_t f_f8; // +0xf8
    uint8_t pad_04[0x140]; // +0x100
    uint64_t f_240; // +0x240
    uint8_t pad_05[0xbe8]; // +0x248
    uint32_t f_e30; // +0xe30
    uint8_t pad_06[0xeec]; // +0xe34
    uint64_t f_1d20; // +0x1d20
    uint8_t pad_07[0x1f8]; // +0x1d28
    uint64_t f_1f20; // +0x1f20
};

// Functions
constexpr uint32_t fn_2394ce0 = 0x2394ce0u; // size=2564 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 66 44 0F 7F 84 24 60 02 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_phonograph_render
