#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\snowman_render.rs
namespace stalzoner_sdk::sr_client_screens_new_year_snowman_render {

struct ScreensNewYearSnowmanRender {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint32_t f_20; // +0x20
    vec128 f_24; // +0x24
    vec128 f_34; // +0x34
    uint8_t pad_01[0x3c]; // +0x44
    vec128 f_80; // +0x80
    uint8_t pad_02[0x88]; // +0x90
    vec128 f_118; // +0x118
};

// Functions
constexpr uint32_t fn_247a0a0 = 0x247a0a0u; // size=1771 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 88 01 00 00 80 B9 EC 7A 00 00 02 0F 85 ?? ?? ?? ?? 48 89 CE
constexpr uint32_t fn_255ea20 = 0x255ea20u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 58 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_255ead0 = 0x255ead0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 52 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_new_year_snowman_render
