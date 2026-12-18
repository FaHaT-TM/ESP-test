#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\handbook\previews.rs
namespace stalzoner_sdk::sr_client_screens_handbook_previews {

struct ScreensHandbookPreviews {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x50]; // +0x58
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_04[0x24]; // +0xb8
    vec128 f_dc; // +0xdc
    uint32_t f_ec; // +0xec
    uint8_t pad_05[0xf5]; // +0xf0
    vec128 f_1e5; // +0x1e5
    vec128 f_1f5; // +0x1f5
    vec128 f_205; // +0x205
    vec128 f_215; // +0x215
    uint8_t pad_06[0x173]; // +0x225
    uint32_t f_398; // +0x398
    uint8_t pad_07[0x2a14]; // +0x39c
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2b15410 = 0x2b15410u; // size=287 AOB: 41 56 56 57 53 48 81 EC C8 02 00 00 83 3A FF 74 17 41 B8 A0 02 00 00 48 81 C4 C8 02 00 00 5B 5F
constexpr uint32_t fn_2b643e0 = 0x2b643e0u; // size=216 AOB: 56 57 53 48 81 EC C0 02 00 00 48 89 D6 48 8B 42 10 48 BA FF FF FF FF FF FF FF 7F 48 39 D0 73 7D
constexpr uint32_t fn_2c7b590 = 0x2c7b590u; // size=7570 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 A0 1A 00
constexpr uint32_t fn_2cb15f0 = 0x2cb15f0u; // size=4114 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 B0 14 00
constexpr uint32_t fn_2cb2610 = 0x2cb2610u; // size=3069 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 08 00 00 66 44 0F 7F 84 24 F0 07 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_handbook_previews
