#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\phonograph\gui\handler.rs
namespace stalzoner_sdk::sr_client_screens_phonograph_gui_handler {

struct ScreensPhonographGuiHandler {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    double f_8; // +0x8
    uint8_t pad_02[0x8]; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_03[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    float f_40; // +0x40
    float f_44; // +0x44
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_04[0x9]; // +0x70
    uint8_t f_79; // +0x79
    uint8_t pad_05[0x26]; // +0x7a
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_06[0x10]; // +0xb0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_07[0x18]; // +0xe0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_08[0x8]; // +0x108
    uint32_t f_110; // +0x110
    vec128 f_114; // +0x114
    uint8_t pad_09[0x4]; // +0x124
    vec128 f_128; // +0x128
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_10[0x5c]; // +0x148
    uint64_t f_1a4; // +0x1a4
    uint8_t pad_11[0x4]; // +0x1ac
    uint32_t f_1b0; // +0x1b0
    uint32_t f_1b4; // +0x1b4
    uint8_t pad_12[0x90]; // +0x1b8
    uint64_t f_248; // +0x248
    uint8_t pad_13[0x28]; // +0x250
    uint64_t f_278; // +0x278
    uint8_t pad_14[0x30]; // +0x280
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_15[0x20]; // +0x2b8
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint8_t pad_16[0x10]; // +0x2e8
    vec128 f_2f8; // +0x2f8
    vec128 f_308; // +0x308
    vec128 f_318; // +0x318
    double f_328; // +0x328
    double f_330; // +0x330
    uint8_t pad_17[0x3c]; // +0x338
    float f_374; // +0x374
};

// Functions
constexpr uint32_t fn_220c350 = 0x220c350u; // size=5495 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 BC 24 E0 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_phonograph_gui_handler
