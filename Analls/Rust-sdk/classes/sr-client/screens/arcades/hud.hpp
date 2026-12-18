#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arcades\hud.rs
namespace stalzoner_sdk::sr_client_screens_arcades_hud {

struct ScreensArcadesHud {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t f_20; // +0x20
    uint8_t pad_02[0x7]; // +0x21
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_03[0x8]; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint32_t f_d8; // +0xd8
    uint32_t f_dc; // +0xdc
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint32_t f_f4; // +0xf4
    uint32_t f_f8; // +0xf8
    uint8_t pad_04[0x4]; // +0xfc
    uint64_t f_100; // +0x100
    uint8_t pad_05[0x2c]; // +0x108
    vec128 f_134; // +0x134
    uint8_t pad_06[0xc]; // +0x144
    uint64_t f_150; // +0x150
    uint8_t pad_07[0x110]; // +0x158
    uint64_t f_268; // +0x268
    uint8_t pad_08[0x38]; // +0x270
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_09[0x1e8]; // +0x2b0
    uint64_t f_498; // +0x498
    uint8_t pad_10[0xc8]; // +0x4a0
    uint64_t f_568; // +0x568
    uint8_t pad_11[0x10]; // +0x570
    uint64_t f_580; // +0x580
    uint64_t f_588; // +0x588
    uint8_t pad_12[0x8]; // +0x590
    uint64_t f_598; // +0x598
    uint64_t f_5a0; // +0x5a0
    uint8_t pad_13[0x10]; // +0x5a8
    uint64_t f_5b8; // +0x5b8
    uint8_t pad_14[0xc]; // +0x5c0
    uint64_t f_5cc; // +0x5cc
    uint8_t pad_15[0x1c]; // +0x5d4
    uint64_t f_5f0; // +0x5f0
    uint8_t pad_16[0x27b8]; // +0x5f8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_266c530 = 0x266c530u; // size=7328 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 84 24 D0 06 00 00 66 0F 7F
constexpr uint32_t fn_26c0610 = 0x26c0610u; // size=868 AOB: 41 56 56 57 55 53 48 81 EC 90 04 00 00 49 83 F8 01 75 2C 48 8B B2 90 00 00 00 4C 3B 8A 98 00 00
constexpr uint32_t fn_281bf00 = 0x281bf00u; // size=1415 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 00 00 00 8D 42 FF 83 F8 06 0F 87 ?? ?? ?? ?? 4C 8D 05
constexpr uint32_t fn_28caa70 = 0x28caa70u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_arcades_hud
