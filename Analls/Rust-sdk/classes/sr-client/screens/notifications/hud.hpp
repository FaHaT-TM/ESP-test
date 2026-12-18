#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\notifications\hud.rs
namespace stalzoner_sdk::sr_client_screens_notifications_hud {

struct ScreensNotificationsHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t f_28; // +0x28
    uint8_t pad_01[0x7]; // +0x29
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t f_40; // +0x40
    uint8_t pad_02[0x7]; // +0x41
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x8]; // +0x78
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x10]; // +0x98
    vec128 f_a8; // +0xa8
    uint8_t pad_05[0x8]; // +0xb8
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x10]; // +0xd0
    vec128 f_e0; // +0xe0
    uint8_t pad_07[0x8]; // +0xf0
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    vec128 f_118; // +0x118
    uint8_t pad_08[0x8]; // +0x128
    vec128 f_130; // +0x130
    uint8_t pad_09[0x3278]; // +0x140
    uint64_t f_33b8; // +0x33b8
};

// Functions
constexpr uint32_t fn_25d5e60 = 0x25d5e60u; // size=2568 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 03 00 00 66 44 0F 7F 8C 24 E0 03 00 00 66 44 0F
constexpr uint32_t fn_2870d30 = 0x2870d30u; // size=6688 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? CA B0 A9 01 48 29 C4 44 0F 29 BC 24 D0 19

} // namespace stalzoner_sdk::sr_client_screens_notifications_hud
