#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\calldown_hud.rs
namespace stalzoner_sdk::sr_client_screens_calldown_hud {

struct ScreensCalldownHud {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint32_t f_20; // +0x20
    uint8_t pad_01[0xc]; // +0x24
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_8cb130 = 0x8cb130u; // size=2912 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC C0 01 00 00 48 8B 3A 48 8B 42 08 48 39 C7 0F 84 FD 00

} // namespace stalzoner_sdk::sr_client_screens_calldown_hud
