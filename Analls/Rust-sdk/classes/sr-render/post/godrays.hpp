#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\godrays.rs
namespace stalzoner_sdk::sr_render_post_godrays {

struct PostGodrays {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0xd]; // +0x3
    vec128 f_10; // +0x10
    uint8_t pad_02[0x10]; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint8_t pad_03[0x58]; // +0x70
    vec128 f_c8; // +0xc8
    uint8_t pad_04[0x20]; // +0xd8
    vec128 f_f8; // +0xf8
    uint64_t f_108; // +0x108
    uint8_t pad_05[0x24]; // +0x110
    vec128 f_134; // +0x134
    uint8_t pad_06[0x64]; // +0x144
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_07[0xd0]; // +0x1b8
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_08[0x20]; // +0x2a0
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_09[0x8]; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_10[0x20]; // +0x2d8
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_11[0x7b8]; // +0x300
    uint32_t f_ab8; // +0xab8
    uint32_t f_abc; // +0xabc
};

// Functions
constexpr uint32_t fn_39fc490 = 0x39fc490u; // size=8103 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 70 11

} // namespace stalzoner_sdk::sr_render_post_godrays
