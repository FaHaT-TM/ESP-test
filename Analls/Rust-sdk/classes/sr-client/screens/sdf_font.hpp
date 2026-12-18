#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\sdf_font.rs
namespace stalzoner_sdk::sr_client_screens_sdf_font {

struct ScreensSdfFont {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint8_t pad_01[0x10]; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
};

// Functions
constexpr uint32_t fn_e6c000 = 0xe6c000u; // size=1346 AOB: 41 57 41 56 56 57 53 48 81 EC 70 01 00 00 4C 89 C7 49 89 D6 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D

} // namespace stalzoner_sdk::sr_client_screens_sdf_font
