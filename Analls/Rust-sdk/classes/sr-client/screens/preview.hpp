#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\preview.rs
namespace stalzoner_sdk::sr_client_screens_preview {

struct ScreensPreview {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint32_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_bda630 = 0xbda630u; // size=3757 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 76 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 8C 24 B0
constexpr uint32_t fn_bdb4e0 = 0xbdb4e0u; // size=16062 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 05 00 00 0F 29 BC 24 70 05 00 00 0F 29 B4 24 60

} // namespace stalzoner_sdk::sr_client_screens_preview
