#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\go_placement.rs
namespace stalzoner_sdk::sr_client_screens_hud_go_placement {

struct ScreensHudGoPlacement {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x38]; // +0x88
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x2c]; // +0xd0
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_05[0xb8]; // +0x110
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_06[0x2bd8]; // +0x1d8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25d7e70 = 0x25d7e70u; // size=2340 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 89 CF 4C 89 44 24 78 49 89 D6 48 89
constexpr uint32_t fn_27fde30 = 0x27fde30u; // size=17728 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 28 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 28 00

} // namespace stalzoner_sdk::sr_client_screens_hud_go_placement
