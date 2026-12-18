#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\scene\light_shadows.rs
namespace stalzoner_sdk::sr_render_scene_light_shadows {

struct SceneLightShadows {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x8]; // +0x58
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint8_t pad_03[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    vec128 f_f8; // +0xf8
    double f_108; // +0x108
    uint8_t pad_04[0x310]; // +0x110
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_05[0x6f8]; // +0x430
    uint64_t f_b28; // +0xb28
    uint8_t pad_06[0xc0]; // +0xb30
    uint64_t f_bf0; // +0xbf0
    uint8_t pad_07[0x10]; // +0xbf8
    uint64_t f_c08; // +0xc08
    uint8_t pad_08[0x120]; // +0xc10
    uint64_t f_d30; // +0xd30
    uint8_t pad_09[0x20]; // +0xd38
    uint64_t f_d58; // +0xd58
    uint8_t pad_10[0x10]; // +0xd60
    uint64_t f_d70; // +0xd70
    uint8_t pad_11[0x78]; // +0xd78
    uint64_t f_df0; // +0xdf0
    uint8_t pad_12[0x168]; // +0xdf8
    uint64_t f_f60; // +0xf60
    uint64_t f_f68; // +0xf68
    uint8_t pad_13[0xe40]; // +0xf70
    uint64_t f_1db0; // +0x1db0
};

// Functions
constexpr uint32_t fn_fc99b0 = 0xfc99b0u; // size=5451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 09 00 00 66 0F 29 B4 24 B0 09 00 00 4C 89 4C 24
constexpr uint32_t fn_3b314b0 = 0x3b314b0u; // size=2363 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 29 8C 24 D0 01 00 00 44 0F 29
constexpr uint32_t fn_3bc3720 = 0x3bc3720u; // size=1566 AOB: 48 81 EC 18 02 00 00 44 0F 29 BC 24 00 02 00 00 44 0F 29 B4 24 F0 01 00 00 44 0F 29 AC 24 E0 01

} // namespace stalzoner_sdk::sr_render_scene_light_shadows
