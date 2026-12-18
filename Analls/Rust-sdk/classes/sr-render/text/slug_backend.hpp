#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\text\slug_backend.rs
namespace stalzoner_sdk::sr_render_text_slug_backend {

struct TextSlugBackend {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    float f_4; // +0x4
    float f_8; // +0x8
    float f_c; // +0xc
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
    uint8_t pad_02[0x10]; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    vec128 f_130; // +0x130
    vec128 f_140; // +0x140
    uint8_t pad_03[0x4]; // +0x150
    vec128 f_154; // +0x154
    vec128 f_164; // +0x164
    vec128 f_174; // +0x174
    vec128 f_184; // +0x184
    uint8_t pad_04[0x4]; // +0x194
    vec128 f_198; // +0x198
    vec128 f_1a8; // +0x1a8
    vec128 f_1b8; // +0x1b8
    vec128 f_1c8; // +0x1c8
    uint8_t pad_05[0x4]; // +0x1d8
    vec128 f_1dc; // +0x1dc
    vec128 f_1ec; // +0x1ec
    vec128 f_1fc; // +0x1fc
    vec128 f_20c; // +0x20c
    uint8_t pad_06[0x64]; // +0x21c
    uint64_t f_280; // +0x280
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_07[0x8]; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_08[0x30]; // +0x2b0
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
};

// Functions
constexpr uint32_t fn_3ad9980 = 0x3ad9980u; // size=3069 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 44 0F 29 BC 24 90 02 00 00 44 0F 29 B4
constexpr uint32_t fn_3adb180 = 0x3adb180u; // size=665 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4D 89 CE 4C 89 C3 49 89 D7 48 89 CE 4C
constexpr uint32_t fn_3adb420 = 0x3adb420u; // size=6207 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 0F 29 BC 24 90 02 00 00 0F 29 B4 24 80
constexpr uint32_t fn_3adcc60 = 0x3adcc60u; // size=2243 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 0F 29 B4 24 90 01 00 00 48 8B 9C 24 48
constexpr uint32_t fn_3add530 = 0x3add530u; // size=3451 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 44 0F 29 94 24 30 02 00 00 44 0F 29 8C
constexpr uint32_t fn_3adea60 = 0x3adea60u; // size=1486 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 89 4C 24 70 4C 89 44 24 60 48 89 54
constexpr uint32_t fn_3ae0ae0 = 0x3ae0ae0u; // size=2191 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 44 0F 29 8C 24 A0 01 00 00 44 0F 29 84
constexpr uint32_t fn_3aefff0 = 0x3aefff0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_text_slug_backend
