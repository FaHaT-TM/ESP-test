#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\post\photo.rs
namespace stalzoner_sdk::sr_render_post_photo {

struct PostPhoto {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    float f_18; // +0x18
    uint8_t pad_01[0x4]; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_02[0x110]; // +0x50
    uint32_t f_160; // +0x160
    uint32_t f_164; // +0x164
    uint8_t pad_03[0x48]; // +0x168
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_04[0xd0]; // +0x1b8
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_05[0x30]; // +0x2a0
    uint64_t f_2d0; // +0x2d0
};

// Functions
constexpr uint32_t fn_3987400 = 0x3987400u; // size=7762 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 07 00 00 44 0F 29 BC 24 70 07 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_render_post_photo
