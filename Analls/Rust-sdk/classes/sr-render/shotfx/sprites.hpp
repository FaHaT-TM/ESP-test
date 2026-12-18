#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\shotfx\sprites.rs
namespace stalzoner_sdk::sr_render_shotfx_sprites {

struct ShotfxSprites {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    double f_30; // +0x30
    uint8_t pad_02[0xa0]; // +0x38
    vec128 f_d8; // +0xd8
};

// Functions
constexpr uint32_t fn_39708d0 = 0x39708d0u; // size=873 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 49 89 D3 49 D1 EB 49 01 D3 0F 84 ?? ?? ?? ?? 49
constexpr uint32_t fn_3976bd0 = 0x3976bd0u; // size=3042 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 48 89 D3 48 89 CF 48 8B 84 24 F0 00 00
constexpr uint32_t fn_397b910 = 0x397b910u; // size=343 AOB: 48 83 EC 28 41 F6 C0 01 74 3B 48 8B 41 08 49 39 C1 0F 83 ?? ?? ?? ?? 4D 6B C1 70 4C 03 01 48 8B

} // namespace stalzoner_sdk::sr_render_shotfx_sprites
