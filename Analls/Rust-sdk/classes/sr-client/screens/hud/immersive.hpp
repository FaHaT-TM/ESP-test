#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\immersive.rs
namespace stalzoner_sdk::sr_client_screens_hud_immersive {

struct ScreensHudImmersive {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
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
    uint8_t f_68; // +0x68
    uint8_t pad_02[0x7]; // +0x69
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t f_a0; // +0xa0
    uint8_t pad_03[0x7]; // +0xa1
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t f_d8; // +0xd8
    uint8_t pad_04[0x7]; // +0xd9
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_05[0x2cc0]; // +0xf0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1ce6a20 = 0x1ce6a20u; // size=2874 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 4C 8B B1 E0 00 00 00 49 8B 46 10 49 BA FF FF FF
constexpr uint32_t fn_1f26a50 = 0x1f26a50u; // size=2358 AOB: 41 57 41 56 41 54 56 57 55 53 B8 00 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 41 81 78 10 A0 44

} // namespace stalzoner_sdk::sr_client_screens_hud_immersive
