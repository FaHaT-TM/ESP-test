#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\virtual_screen.rs
namespace stalzoner_sdk::sr_client_screens_virtual_screen {

struct ScreensVirtualScreen {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x3]; // +0x18
    vec128 f_1b; // +0x1b
    uint8_t pad_02[0x42]; // +0x2b
    uint8_t f_6d; // +0x6d
    uint8_t pad_03[0x1a]; // +0x6e
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x27]; // +0x98
    uint8_t f_bf; // +0xbf
    uint8_t pad_05[0x38]; // +0xc0
    uint64_t f_f8; // +0xf8
    uint8_t pad_06[0x30]; // +0x100
    uint32_t f_130; // +0x130
    uint8_t pad_07[0x14]; // +0x134
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_08[0x68]; // +0x158
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_09[0x30]; // +0x1e8
    uint64_t f_218; // +0x218
    uint8_t pad_10[0x410]; // +0x220
    uint64_t f_630; // +0x630
    uint64_t f_638; // +0x638
    uint64_t f_640; // +0x640
    uint64_t f_648; // +0x648
    uint8_t pad_11[0x2760]; // +0x650
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_209cc50 = 0x209cc50u; // size=2073 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 66 44 0F 7F 84 24 F0 01 00 00 66 0F 7F
constexpr uint32_t fn_20cb1a0 = 0x20cb1a0u; // size=1449 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 D6 48 8B B9 18 02 00 00 48 8B 47 10 48 BA
constexpr uint32_t fn_20cb750 = 0x20cb750u; // size=609 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 58 48 89 D6 48 89 CF 48 C7 44 24 28 00 00 00 00 48 C7 44 24
constexpr uint32_t fn_20cbec0 = 0x20cbec0u; // size=462 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 70 0F 29 74 24 60 49 BD FF FF FF FF FF FF FF 7F 48 8B
constexpr uint32_t fn_21e5200 = 0x21e5200u; // size=8120 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 A0

} // namespace stalzoner_sdk::sr_client_screens_virtual_screen
