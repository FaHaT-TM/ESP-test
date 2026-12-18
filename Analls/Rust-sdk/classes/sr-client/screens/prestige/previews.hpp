#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\previews.rs
namespace stalzoner_sdk::sr_client_screens_prestige_previews {

struct ScreensPrestigePreviews {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x11e0]; // +0x30
    uint64_t f_1210; // +0x1210
    uint64_t f_1218; // +0x1218
};

// Functions
constexpr uint32_t fn_842f80 = 0x842f80u; // size=788 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 B5 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 80 B5

} // namespace stalzoner_sdk::sr_client_screens_prestige_previews
