#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\texture\bc.rs
namespace stalzoner_sdk::sr_assets_texture_bc {

struct TextureBc {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint32_t f_20; // +0x20
    uint32_t f_24; // +0x24
    uint8_t f_28; // +0x28
    uint32_t f_29; // +0x29
    uint8_t pad_02[0x3]; // +0x2d
    uint8_t f_30; // +0x30
    uint8_t pad_03[0x3]; // +0x31
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
};

// Functions
constexpr uint32_t fn_75e9b0 = 0x75e9b0u; // size=1928 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 0F 29 B4 24 20 01 00 00 49 89 D7 48 89
constexpr uint32_t fn_75f140 = 0x75f140u; // size=748 AOB: 41 56 56 57 55 53 48 83 EC 30 48 83 FA 01 0F 84 ?? ?? ?? ?? 48 85 D2 0F 84 ?? ?? ?? ?? 44 0F B6
constexpr uint32_t fn_75f430 = 0x75f430u; // size=950 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 30 48 83 FA 01 0F 84 ?? ?? ?? ?? 48 85 D2 0F 84 F3 02 00

} // namespace stalzoner_sdk::sr_assets_texture_bc
