#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\update.rs
namespace stalzoner_sdk::sr_gui_update {

struct Update {
    uint8_t pad_00[0x18]; // +0x0
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x20]; // +0x28
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x20]; // +0x58
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x50]; // +0x88
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_04[0x8]; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_05[0x8]; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_06[0xac]; // +0x130
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_07[0x80]; // +0x1e0
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_08[0x18]; // +0x270
    uint64_t f_288; // +0x288
};

// Functions
constexpr uint32_t fn_36dc1a0 = 0x36dc1a0u; // size=1758 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 66 0F 7F 74 24 40 48 89 CF 3B 91 20 03 00 00 0F

} // namespace stalzoner_sdk::sr_gui_update
