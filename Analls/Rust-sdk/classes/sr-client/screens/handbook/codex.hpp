#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\handbook\codex.rs
namespace stalzoner_sdk::sr_client_screens_handbook_codex {

struct ScreensHandbookCodex {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint8_t pad_02[0x8]; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x48]; // +0x40
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x18]; // +0x90
    uint64_t f_a8; // +0xa8
    uint8_t pad_05[0x78]; // +0xb0
    uint32_t f_128; // +0x128
    uint8_t pad_06[0x5c]; // +0x12c
    uint64_t f_188; // +0x188
    uint8_t pad_07[0x18]; // +0x190
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_08[0x3c68]; // +0x1b0
    uint64_t f_3e18; // +0x3e18
    uint8_t pad_09[0x20]; // +0x3e20
    uint64_t f_3e40; // +0x3e40
    uint64_t f_3e48; // +0x3e48
};

// Functions
constexpr uint32_t fn_dc94c0 = 0xdc94c0u; // size=29742 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 66 44 0F 7F 9C 24 C0 01 00 00 66 44 0F
constexpr uint32_t fn_dfa1d0 = 0xdfa1d0u; // size=301 AOB: 41 56 56 57 53 48 83 EC 28 48 89 D0 48 8B 11 4C 8B 12 49 8B 52 38 48 39 D0 0F 83 ?? ?? ?? ?? 4C

} // namespace stalzoner_sdk::sr_client_screens_handbook_codex
