#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\game_article\renderer.rs
namespace stalzoner_sdk::sr_client_screens_game_article_renderer {

struct ScreensGameArticleRenderer {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x18]; // +0x78
    uint8_t f_90; // +0x90
    uint8_t pad_03[0x3]; // +0x91
    float f_94; // +0x94
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    float f_b0; // +0xb0
    float f_b4; // +0xb4
    uint8_t pad_04[0x8]; // +0xb8
    vec128 f_c0; // +0xc0
    double f_d0; // +0xd0
    uint32_t f_d8; // +0xd8
    uint32_t f_dc; // +0xdc
    uint8_t pad_05[0x8]; // +0xe0
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_06[0x4]; // +0x118
    vec128 f_11c; // +0x11c
    uint32_t f_12c; // +0x12c
    uint32_t f_130; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_07[0x3c]; // +0x138
    uint32_t f_174; // +0x174
    uint32_t f_178; // +0x178
    uint8_t pad_08[0x2c]; // +0x17c
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_09[0xf0]; // +0x1b0
    uint32_t f_2a0; // +0x2a0
    uint8_t pad_10[0xd0]; // +0x2a4
    vec128 f_374; // +0x374
};

// Functions
constexpr uint32_t fn_1ddd3c0 = 0x1ddd3c0u; // size=5737 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 B0 11 00
constexpr uint32_t fn_1ddea30 = 0x1ddea30u; // size=17494 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 E0
constexpr uint32_t fn_1de3d20 = 0x1de3d20u; // size=5064 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 84 24 D0 0D 00 00 0F 29 BC 24
constexpr uint32_t fn_1de50f0 = 0x1de50f0u; // size=1558 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 0F 29 BC 24 E0 00 00 00 0F 29 B4 24 D0
constexpr uint32_t fn_34f00b0 = 0x34f00b0u; // size=4083 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 8C 24 D0 06 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_screens_game_article_renderer
