#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\misc.rs
namespace stalzoner_sdk::sr_client_screens_item_info_misc {

struct ScreensItemInfoMisc {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_03[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x8]; // +0x78
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_06[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_07[0x28]; // +0xc8
    uint64_t f_f0; // +0xf0
    uint8_t pad_08[0x8]; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_09[0x88]; // +0x110
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
};

// Functions
constexpr uint32_t fn_202fc90 = 0x202fc90u; // size=281 AOB: 48 81 EC A8 00 00 00 48 89 54 24 20 48 8B 05 ?? ?? ?? ?? 48 83 F8 02 0F 82 ?? ?? ?? ?? 48 81 C1
constexpr uint32_t fn_2079cd0 = 0x2079cd0u; // size=4742 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 0F 29 B4 24 70 02 00 00 4C 89 CF 4C 89
constexpr uint32_t fn_207af60 = 0x207af60u; // size=1528 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 83 B9 B0 01 00 00 00 0F 84 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_207b560 = 0x207b560u; // size=1999 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 0F 29 BC 24 60 03 00 00 0F 29 B4 24 50

} // namespace stalzoner_sdk::sr_client_screens_item_info_misc
