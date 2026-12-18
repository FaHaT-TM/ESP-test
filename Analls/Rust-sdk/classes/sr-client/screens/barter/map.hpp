#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\barter\map.rs
namespace stalzoner_sdk::sr_client_screens_barter_map {

struct ScreensBarterMap {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint32_t f_c; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x58]; // +0x28
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_f7c8e0 = 0xf7c8e0u; // size=2584 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 8B 9C 24 40 01 00 00 4C 8B 94 24 38

} // namespace stalzoner_sdk::sr_client_screens_barter_map
