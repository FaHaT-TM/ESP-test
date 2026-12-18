#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\texture\dds.rs
namespace stalzoner_sdk::sr_assets_texture_dds {

struct TextureDds {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    vec128 f_18; // +0x18
    uint32_t f_28; // +0x28
    uint8_t pad_02[0x4]; // +0x2c
    uint8_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_75f7f0 = 0x75f7f0u; // size=2119 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 4D 89 C7 48 89 D7 48 89 CE 49 83 F8 04
constexpr uint32_t fn_761a70 = 0x761a70u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 30 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_assets_texture_dds
