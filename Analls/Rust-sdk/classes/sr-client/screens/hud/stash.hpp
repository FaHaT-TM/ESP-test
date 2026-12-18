#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\stash.rs
namespace stalzoner_sdk::sr_client_screens_hud_stash {

struct ScreensHudStash {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint8_t pad_01[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_02[0x4]; // +0xa0
    float f_a4; // +0xa4
    uint64_t f_a8; // +0xa8
    uint8_t pad_03[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t f_d8; // +0xd8
    uint8_t pad_04[0xf]; // +0xd9
    uint32_t f_e8; // +0xe8
    uint8_t pad_05[0x4]; // +0xec
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_06[0x20]; // +0x100
    vec128 f_120; // +0x120
    uint8_t pad_07[0x98]; // +0x130
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
};

// Functions
constexpr uint32_t fn_25db3d0 = 0x25db3d0u; // size=2892 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 84 24 D0 00 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_hud_stash
