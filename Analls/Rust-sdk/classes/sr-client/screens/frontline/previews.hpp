#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline\previews.rs
namespace stalzoner_sdk::sr_client_screens_frontline_previews {

struct ScreensFrontlinePreviews {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_7fdd80 = 0x7fdd80u; // size=850 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 B5 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 A0 B5

} // namespace stalzoner_sdk::sr_client_screens_frontline_previews
