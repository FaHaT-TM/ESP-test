#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\scene.rs
namespace stalzoner_sdk::sr_client_screens_new_year_scene {

struct ScreensNewYearScene {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    double f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint8_t pad_01[0x10]; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_02[0x78]; // +0x80
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_03[0x58]; // +0x108
    uint64_t f_160; // +0x160
    uint8_t pad_04[0x58]; // +0x168
    uint64_t f_1c0; // +0x1c0
    uint32_t f_1c8; // +0x1c8
    uint8_t pad_05[0x4]; // +0x1cc
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_06[0x24]; // +0x1e8
    uint32_t f_20c; // +0x20c
    uint8_t pad_07[0xc20]; // +0x210
    uint32_t f_e30; // +0xe30
    uint8_t pad_08[0xeec]; // +0xe34
    uint64_t f_1d20; // +0x1d20
    uint64_t f_1d28; // +0x1d28
    uint8_t pad_09[0x1f0]; // +0x1d30
    uint64_t f_1f20; // +0x1f20
};

// Functions
constexpr uint32_t fn_2e96e90 = 0x2e96e90u; // size=8757 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 D2 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 90 D2 00
constexpr uint32_t fn_304a3b0 = 0x304a3b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4C 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_new_year_scene
