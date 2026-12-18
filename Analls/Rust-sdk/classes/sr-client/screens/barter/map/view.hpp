#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\barter\map\view.rs
namespace stalzoner_sdk::sr_client_screens_barter_map_view {

struct ScreensBarterMapView {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x70]; // +0x30
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint32_t f_b0; // +0xb0
    uint8_t pad_03[0x34]; // +0xb4
    uint64_t f_e8; // +0xe8
    uint8_t pad_04[0x20]; // +0xf0
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
};

// Functions
constexpr uint32_t fn_2c06210 = 0x2c06210u; // size=6107 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 03 00 00 44 0F 29 AC 24 80 03 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_screens_barter_map_view
