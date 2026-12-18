#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\thoughts.rs
namespace stalzoner_sdk::sr_client_screens_hud_thoughts {

struct ScreensHudThoughts {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x4]; // +0x48
    uint8_t f_4c; // +0x4c
    uint8_t pad_03[0x17b]; // +0x4d
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
};

// Functions
constexpr uint32_t fn_25dbf20 = 0x25dbf20u; // size=937 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 89 C7 48 89 54 24 30 48 89 CB 48 8B

} // namespace stalzoner_sdk::sr_client_screens_hud_thoughts
