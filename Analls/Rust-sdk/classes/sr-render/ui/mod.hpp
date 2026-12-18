#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\ui\mod.rs
namespace stalzoner_sdk::sr_render_ui_mod {

struct UiMod {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    vec128 f_1c; // +0x1c
    uint32_t f_2c; // +0x2c
    uint64_t f_30; // +0x30
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint32_t f_60; // +0x60
    uint32_t f_64; // +0x64
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_03[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x50]; // +0xd8
    uint64_t f_128; // +0x128
    uint8_t pad_06[0x40]; // +0x130
    uint64_t f_170; // +0x170
    uint8_t pad_07[0xc0]; // +0x178
    uint64_t f_238; // +0x238
    uint32_t f_240; // +0x240
    vec128 f_244; // +0x244
    uint8_t pad_08[0x10]; // +0x254
    uint32_t f_264; // +0x264
    uint8_t pad_09[0x10]; // +0x268
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_10[0x4]; // +0x284
    uint64_t f_288; // +0x288
    uint32_t f_290; // +0x290
    uint8_t pad_11[0x4]; // +0x294
    uint64_t f_298; // +0x298
    uint8_t pad_12[0x30]; // +0x2a0
    uint64_t f_2d0; // +0x2d0
};

// Functions
constexpr uint32_t fn_3a1dd10 = 0x3a1dd10u; // size=13660 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 C0 10
constexpr uint32_t fn_3a21270 = 0x3a21270u; // size=11755 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 04 00 00 44 0F 29 BC 24 90 04 00 00 44 0F 29 B4
constexpr uint32_t fn_3a2be70 = 0x3a2be70u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3a2bf20 = 0x3a2bf20u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_ui_mod
