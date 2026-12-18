#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\outpost.rs
namespace stalzoner_sdk::sr_client_screens_hud_outpost {

struct ScreensHudOutpost {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x10]; // +0x78
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x4]; // +0x90
    double f_94; // +0x94
    uint8_t pad_05[0x24]; // +0x9c
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x2ce0]; // +0xd0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2650fc0 = 0x2650fc0u; // size=508 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 50 02 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF
constexpr uint32_t fn_282ce00 = 0x282ce00u; // size=19146 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 3F 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 50 3F 00
constexpr uint32_t fn_28cad30 = 0x28cad30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 39 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_hud_outpost
