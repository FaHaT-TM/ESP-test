#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\dmz\hud\stats.rs
namespace stalzoner_sdk::sr_client_screens_dmz_hud_stats {

struct ScreensDmzHudStats {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x18]; // +0x50
    uint32_t f_68; // +0x68
    uint8_t pad_03[0x4]; // +0x6c
    vec128 f_70; // +0x70
    uint8_t pad_04[0x20]; // +0x80
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_05[0x10]; // +0xb0
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x18]; // +0xd0
    vec128 f_e8; // +0xe8
    uint32_t f_f8; // +0xf8
    uint8_t pad_07[0x4]; // +0xfc
    vec128 f_100; // +0x100
    uint8_t pad_08[0x8]; // +0x110
    uint32_t f_118; // +0x118
    uint8_t pad_09[0xc]; // +0x11c
    uint64_t f_128; // +0x128
    uint8_t pad_10[0x300]; // +0x130
    uint64_t f_430; // +0x430
    uint8_t pad_11[0x2978]; // +0x438
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_26238c0 = 0x26238c0u; // size=1437 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 0C 00 00 4C 89 CB 4D 89 C6 48 89 D6 48 89 CF 8B
constexpr uint32_t fn_28bbae0 = 0x28bbae0u; // size=8857 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 22 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 60 22

} // namespace stalzoner_sdk::sr_client_screens_dmz_hud_stats
