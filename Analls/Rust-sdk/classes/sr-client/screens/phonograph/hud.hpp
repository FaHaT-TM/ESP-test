#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\phonograph\hud.rs
namespace stalzoner_sdk::sr_client_screens_phonograph_hud {

struct ScreensPhonographHud {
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
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    float f_a0; // +0xa0
    uint8_t pad_01[0xc]; // +0xa4
    uint64_t f_b0; // +0xb0
    uint8_t pad_02[0x10]; // +0xb8
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_03[0x480]; // +0xd8
    uint64_t f_558; // +0x558
    uint8_t pad_04[0xc]; // +0x560
    uint64_t f_56c; // +0x56c
    uint8_t pad_05[0x1c]; // +0x574
    uint64_t f_590; // +0x590
    uint8_t pad_06[0x2818]; // +0x598
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_20c6f10 = 0x20c6f10u; // size=4293 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 06 00 00 0F 29 B4 24 90 06 00 00 4C 89 8C 24 90
constexpr uint32_t fn_2100cf0 = 0x2100cf0u; // size=557 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 00 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF
constexpr uint32_t fn_2171df0 = 0x2171df0u; // size=2044 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0B 00 00 48 89 D7 48 89 CE 41 8B 40 10 83 F8 01
constexpr uint32_t fn_221e280 = 0x221e280u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 45 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_phonograph_hud
