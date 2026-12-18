#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arena\preview.rs
namespace stalzoner_sdk::sr_client_screens_arena_preview {

struct ScreensArenaPreview {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x3]; // +0x4
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    vec128 f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x60
    vec128 f_68; // +0x68
    uint8_t pad_05[0x8]; // +0x78
    vec128 f_80; // +0x80
    uint8_t pad_06[0x8]; // +0x90
    vec128 f_98; // +0x98
    uint8_t pad_07[0x8]; // +0xa8
    vec128 f_b0; // +0xb0
    uint8_t pad_08[0x8]; // +0xc0
    vec128 f_c8; // +0xc8
    uint8_t pad_09[0x8]; // +0xd8
    vec128 f_e0; // +0xe0
    uint8_t pad_10[0x8]; // +0xf0
    vec128 f_f8; // +0xf8
    uint8_t pad_11[0x8]; // +0x108
    vec128 f_110; // +0x110
    uint8_t pad_12[0x8]; // +0x120
    vec128 f_128; // +0x128
    uint8_t pad_13[0x8]; // +0x138
    vec128 f_140; // +0x140
    uint8_t pad_14[0x10]; // +0x150
    vec128 f_160; // +0x160
    uint64_t f_170; // +0x170
    vec128 f_178; // +0x178
    uint64_t f_188; // +0x188
    vec128 f_190; // +0x190
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_15[0x10]; // +0x1a8
    uint64_t f_1b8; // +0x1b8
    vec128 f_1c0; // +0x1c0
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_16[0x190]; // +0x1d8
    uint64_t f_368; // +0x368
    uint8_t pad_17[0x4]; // +0x370
    uint32_t f_374; // +0x374
};

// Functions
constexpr uint32_t fn_30ddc00 = 0x30ddc00u; // size=4502 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 A2 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 30 A2 00

} // namespace stalzoner_sdk::sr_client_screens_arena_preview
