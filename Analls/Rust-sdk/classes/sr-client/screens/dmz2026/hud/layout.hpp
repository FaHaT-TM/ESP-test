#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\dmz2026\hud\layout.rs
namespace stalzoner_sdk::sr_client_screens_dmz2026_hud_layout {

struct ScreensDmz2026HudLayout {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint8_t pad_03[0x4]; // +0x20
    double f_24; // +0x24
    uint8_t pad_04[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_05[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_06[0x8]; // +0x50
    uint32_t f_58; // +0x58
    uint8_t pad_07[0x4]; // +0x5c
    uint32_t f_60; // +0x60
    uint8_t pad_08[0x4]; // +0x64
    uint64_t f_68; // +0x68
    uint8_t pad_09[0x8]; // +0x70
    uint32_t f_78; // +0x78
    uint8_t pad_10[0x80]; // +0x7c
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_11[0x80]; // +0x110
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_12[0x28]; // +0x1a0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_13[0x44]; // +0x1d8
    uint32_t f_21c; // +0x21c
    uint8_t pad_14[0x38]; // +0x220
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint8_t pad_15[0x20]; // +0x268
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint8_t pad_16[0x18]; // +0x298
    uint32_t f_2b0; // +0x2b0
    uint8_t pad_17[0xc]; // +0x2b4
    uint64_t f_2c0; // +0x2c0
};

// Functions
constexpr uint32_t fn_28a4ec0 = 0x28a4ec0u; // size=30075 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 3F 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 80 3F 00

} // namespace stalzoner_sdk::sr_client_screens_dmz2026_hud_layout
