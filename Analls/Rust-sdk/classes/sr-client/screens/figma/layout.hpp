#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\figma\layout.rs
namespace stalzoner_sdk::sr_client_screens_figma_layout {

struct ScreensFigmaLayout {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x48]; // +0x28
    double f_70; // +0x70
    uint8_t pad_02[0x60]; // +0x78
    double f_d8; // +0xd8
    uint8_t pad_03[0x6f0]; // +0xe0
    uint64_t f_7d0; // +0x7d0
    uint64_t f_7d8; // +0x7d8
    uint8_t pad_04[0x1c]; // +0x7e0
    float f_7fc; // +0x7fc
};

// Functions
constexpr uint32_t fn_ebf750 = 0xebf750u; // size=933 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 44 0F 29 8C 24 A0 00 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_screens_figma_layout
