#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\party.rs
namespace stalzoner_sdk::sr_client_screens_hud_party {

struct ScreensHudParty {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t f_6; // +0x6
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    float f_30; // +0x30
    float f_34; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x28]; // +0x60
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_05[0x20]; // +0xc0
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_06[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint32_t f_100; // +0x100
    uint8_t pad_07[0xc]; // +0x104
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_08[0x8]; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_09[0x20]; // +0x130
    uint64_t f_150; // +0x150
    uint8_t pad_10[0x8]; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_11[0x28]; // +0x168
    vec128 f_190; // +0x190
    vec128 f_1a0; // +0x1a0
    uint32_t f_1b0; // +0x1b0
    uint32_t f_1b4; // +0x1b4
    uint8_t pad_12[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    vec128 f_1c8; // +0x1c8
    uint8_t pad_13[0x8]; // +0x1d8
    vec128 f_1e0; // +0x1e0
    uint8_t pad_14[0x184]; // +0x1f0
    vec128 f_374; // +0x374
    uint8_t pad_15[0x2f4]; // +0x384
    uint64_t f_678; // +0x678
    uint8_t pad_16[0x10]; // +0x680
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_17[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_18[0x68]; // +0x6b8
    uint64_t f_720; // +0x720
    uint64_t f_728; // +0x728
    uint8_t pad_19[0x80]; // +0x730
    uint32_t f_7b0; // +0x7b0
    uint8_t pad_20[0x114]; // +0x7b4
    uint64_t f_8c8; // +0x8c8
    uint8_t pad_21[0x24e0]; // +0x8d0
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_22[0x848]; // +0x2db8
    uint64_t f_3600; // +0x3600
    uint64_t f_3608; // +0x3608
};

// Functions
constexpr uint32_t fn_2672fe0 = 0x2672fe0u; // size=4341 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 44 0F 29 BC 24 C0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_2674b00 = 0x2674b00u; // size=19645 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 05 00 00 66 44 0F 7F BC 24 50 05 00 00 44 0F 29
constexpr uint32_t fn_26797c0 = 0x26797c0u; // size=22172 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 00 23
constexpr uint32_t fn_267ee60 = 0x267ee60u; // size=279 AOB: 41 56 56 57 55 53 48 81 EC 40 02 00 00 89 D5 81 E5 00 FF FF FF 81 FD 00 4D 41 50 0F 85 C2 00 00
constexpr uint32_t fn_284f780 = 0x284f780u; // size=279 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 80 3A 00 0F 85 ?? ?? ?? ?? 8B 42 04 89 C2 81 E2 00 FF FF FF
constexpr uint32_t fn_28cab20 = 0x28cab20u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_hud_party
