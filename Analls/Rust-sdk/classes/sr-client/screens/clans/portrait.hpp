#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\portrait.rs
namespace stalzoner_sdk::sr_client_screens_clans_portrait {

struct ScreensClansPortrait {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint8_t pad_02[0x50]; // +0x38
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x118]; // +0x98
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_04[0x188]; // +0x1b8
    uint64_t f_340; // +0x340
    uint8_t pad_05[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_06[0x320]; // +0x358
    uint64_t f_678; // +0x678
    uint8_t pad_07[0x130]; // +0x680
    uint64_t f_7b0; // +0x7b0
    uint8_t pad_08[0xb38]; // +0x7b8
    uint64_t f_12f0; // +0x12f0
    uint64_t f_12f8; // +0x12f8
    uint8_t pad_09[0x1e50]; // +0x1300
    vec128 f_3150; // +0x3150
    vec128 f_3160; // +0x3160
    vec128 f_3170; // +0x3170
    vec128 f_3180; // +0x3180
    uint64_t f_3190; // +0x3190
};

// Functions
constexpr uint32_t fn_30dff00 = 0x30dff00u; // size=5368 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 A1 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 A0 A1
constexpr uint32_t fn_3228cd0 = 0x3228cd0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 49 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_clans_portrait
