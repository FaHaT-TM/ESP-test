#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\dmz\frontend.rs
namespace stalzoner_sdk::sr_client_screens_dmz_frontend {

struct ScreensDmzFrontend {
    uint8_t pad_00[0x10]; // +0x0
    uint32_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x14
    uint32_t f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x3e68]; // +0x58
    uint64_t f_3ec0; // +0x3ec0
};

// Functions
constexpr uint32_t fn_2e4a5d0 = 0x2e4a5d0u; // size=1581 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 36 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CF 45 89 C6 48

} // namespace stalzoner_sdk::sr_client_screens_dmz_frontend
