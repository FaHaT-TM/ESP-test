#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\base_capture.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_base_capture {

struct ScreensClanTournamentBaseCapture {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x2]; // +0x5
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint8_t pad_03[0x18]; // +0x70
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x30]; // +0x90
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0xb0]; // +0xd0
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_06[0x38]; // +0x190
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_07[0x88]; // +0x1d8
    uint64_t f_260; // +0x260
    uint8_t pad_08[0x1a0]; // +0x268
    uint64_t f_408; // +0x408
    uint64_t f_410; // +0x410
    uint8_t pad_09[0x8]; // +0x418
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_10[0x20]; // +0x430
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint64_t f_460; // +0x460
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
    uint8_t pad_11[0x38]; // +0x478
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_12[0x10]; // +0x4b8
    uint64_t f_4c8; // +0x4c8
    uint8_t pad_13[0x8]; // +0x4d0
    uint64_t f_4d8; // +0x4d8
    uint8_t pad_14[0x28]; // +0x4e0
    uint64_t f_508; // +0x508
    uint8_t pad_15[0x8]; // +0x510
    vec128 f_518; // +0x518
    uint32_t f_528; // +0x528
    uint8_t pad_16[0x4]; // +0x52c
    uint64_t f_530; // +0x530
    uint8_t pad_17[0x48]; // +0x538
    uint32_t f_580; // +0x580
    vec128 f_584; // +0x584
    uint8_t pad_18[0x24]; // +0x594
    uint64_t f_5b8; // +0x5b8
    uint8_t pad_19[0x8]; // +0x5c0
    uint64_t f_5c8; // +0x5c8
    uint64_t f_5d0; // +0x5d0
    uint8_t pad_20[0x320]; // +0x5d8
    uint64_t f_8f8; // +0x8f8
    uint8_t pad_21[0x10]; // +0x900
    uint64_t f_910; // +0x910
    uint8_t pad_22[0x8]; // +0x918
    uint64_t f_920; // +0x920
    uint64_t f_928; // +0x928
    uint8_t pad_23[0x150]; // +0x930
    uint64_t f_a80; // +0xa80
    uint64_t f_a88; // +0xa88
    uint8_t pad_24[0x10]; // +0xa90
    uint64_t f_aa0; // +0xaa0
    uint64_t f_aa8; // +0xaa8
    uint8_t pad_25[0x11f8]; // +0xab0
    uint64_t f_1ca8; // +0x1ca8
    uint8_t pad_26[0x8]; // +0x1cb0
    double f_1cb8; // +0x1cb8
    uint8_t pad_27[0x10f0]; // +0x1cc0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_19ab370 = 0x19ab370u; // size=577 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 89 D6 48 89 CF 48 C7 81 68 04 00 00
constexpr uint32_t fn_2061180 = 0x2061180u; // size=3235 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 0F 29 BC 24 30 01 00 00 0F 29 B4 24 20
constexpr uint32_t fn_20c7fe0 = 0x20c7fe0u; // size=2443 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 44 0F 29 84 24 A0 01 00 00 0F 29 BC 24
constexpr uint32_t fn_2172bc0 = 0x2172bc0u; // size=13650 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 28 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 00 28
constexpr uint32_t fn_221e330 = 0x221e330u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_2d369e0 = 0x2d369e0u; // size=642 AOB: 41 56 56 57 53 48 81 EC 48 02 00 00 48 89 CE C6 81 16 1D 00 00 00 F2 0F 10 05 32 CA 71 01 F2 0F

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_base_capture
