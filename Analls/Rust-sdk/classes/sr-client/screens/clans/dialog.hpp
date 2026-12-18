#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\dialog.rs
namespace stalzoner_sdk::sr_client_screens_clans_dialog {

struct ScreensClansDialog {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_02[0x10]; // +0xf8
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_03[0x10]; // +0x118
    uint32_t f_128; // +0x128
    double f_12c; // +0x12c
    uint32_t f_134; // +0x134
    double f_138; // +0x138
    uint8_t f_140; // +0x140
    uint8_t pad_04[0xcf]; // +0x141
    uint64_t f_210; // +0x210
    uint8_t pad_05[0x30]; // +0x218
    uint64_t f_248; // +0x248
    uint8_t pad_06[0x2b60]; // +0x250
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_206f450 = 0x206f450u; // size=6151 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 7F BC 24 D0 09 00 00 66 0F 7F B4

} // namespace stalzoner_sdk::sr_client_screens_clans_dialog
