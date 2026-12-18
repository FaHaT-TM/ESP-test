#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\arena\prepare.rs
namespace stalzoner_sdk::sr_client_screens_arena_prepare {

struct ScreensArenaPrepare {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x5]; // +0x28
    uint8_t f_2d; // +0x2d
    uint8_t pad_02[0x2]; // +0x2e
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_03[0x4]; // +0x3c
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x18]; // +0x60
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x8]; // +0x88
    float f_90; // +0x90
    float f_94; // +0x94
    float f_98; // +0x98
    uint32_t f_9c; // +0x9c
    vec128 f_a0; // +0xa0
    float f_b0; // +0xb0
    float f_b4; // +0xb4
    uint8_t pad_06[0x7]; // +0xb8
    uint8_t f_bf; // +0xbf
    uint8_t pad_07[0x28]; // +0xc0
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint8_t pad_08[0x74]; // +0xf4
    uint32_t f_168; // +0x168
    uint8_t pad_09[0x18]; // +0x16c
    uint32_t f_184; // +0x184
    uint8_t pad_10[0x28]; // +0x188
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_11[0x10]; // +0x1c0
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_12[0x2d8]; // +0x1d8
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_13[0x10]; // +0x4b8
    uint64_t f_4c8; // +0x4c8
    uint8_t pad_14[0x2158]; // +0x4d0
    uint64_t f_2628; // +0x2628
    uint8_t pad_15[0x780]; // +0x2630
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_18c0060 = 0x18c0060u; // size=501 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_19dab60 = 0x19dab60u; // size=1007 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 8B 81 80 00 00 00 4D 85 C0 0F 84 A6
constexpr uint32_t fn_31fa5b0 = 0x31fa5b0u; // size=18287 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 24 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 60 24
constexpr uint32_t fn_31fed20 = 0x31fed20u; // size=889 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC B0 00 00 00 44 0F 29 AC 24 A0 00 00 00 44 0F 29 A4 24 90
constexpr uint32_t fn_31ff420 = 0x31ff420u; // size=1974 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC A8 02 00 00 66 0F 29 BC 24 90 02 00 00 0F 29 B4 24 80 02 00

} // namespace stalzoner_sdk::sr_client_screens_arena_prepare
