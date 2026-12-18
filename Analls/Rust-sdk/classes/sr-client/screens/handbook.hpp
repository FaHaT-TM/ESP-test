#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\handbook.rs
namespace stalzoner_sdk::sr_client_screens_handbook {

struct ScreensHandbook {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x1a8]; // +0x30
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_03[0xa70]; // +0x1e8
    uint64_t f_c58; // +0xc58
    uint8_t pad_04[0xc8]; // +0xc60
    uint64_t f_d28; // +0xd28
    uint8_t pad_05[0x10]; // +0xd30
    uint64_t f_d40; // +0xd40
    uint64_t f_d48; // +0xd48
    uint8_t pad_06[0x8]; // +0xd50
    uint64_t f_d58; // +0xd58
    uint64_t f_d60; // +0xd60
};

// Functions
constexpr uint32_t fn_2eb1260 = 0x2eb1260u; // size=1921 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C7 4C 8B 62 28

} // namespace stalzoner_sdk::sr_client_screens_handbook
