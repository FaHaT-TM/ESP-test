#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\challenge_row.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_challenge_row {

struct ScreensEventHubChallengeRow {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint32_t f_14; // +0x14
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    vec128 f_70; // +0x70
    uint32_t f_80; // +0x80
    uint32_t f_84; // +0x84
    uint8_t pad_01[0xc]; // +0x88
    vec128 f_94; // +0x94
    vec128 f_a4; // +0xa4
    vec128 f_b4; // +0xb4
    uint8_t pad_02[0x4]; // +0xc4
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_03[0x10]; // +0xf8
    uint64_t f_108; // +0x108
    uint8_t pad_04[0x10]; // +0x110
    uint32_t f_120; // +0x120
    uint32_t f_124; // +0x124
    uint8_t pad_05[0x20]; // +0x128
    uint64_t f_148; // +0x148
    uint8_t pad_06[0x85]; // +0x150
    vec128 f_1d5; // +0x1d5
    vec128 f_1e5; // +0x1e5
    vec128 f_1f5; // +0x1f5
    vec128 f_205; // +0x205
    uint8_t pad_07[0x23b]; // +0x215
    uint64_t f_450; // +0x450
    uint8_t pad_08[0x220]; // +0x458
    uint32_t f_678; // +0x678
    uint32_t f_67c; // +0x67c
    uint32_t f_680; // +0x680
    uint32_t f_684; // +0x684
    uint32_t f_688; // +0x688
    uint32_t f_68c; // +0x68c
    uint32_t f_690; // +0x690
    uint32_t f_694; // +0x694
    uint32_t f_698; // +0x698
    vec128 f_69c; // +0x69c
    uint8_t pad_09[0xc]; // +0x6ac
    vec128 f_6b8; // +0x6b8
    uint8_t pad_10[0x10]; // +0x6c8
    uint64_t f_6d8; // +0x6d8
    uint32_t f_6e0; // +0x6e0
    uint8_t pad_11[0x26cc]; // +0x6e4
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_319ff00 = 0x319ff00u; // size=1803 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 48 0F 00 00 48 89 CE 4C 8B 32 49 8B 46 10 48 B9 FF FF FF FF
constexpr uint32_t fn_31a0610 = 0x31a0610u; // size=4498 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 60 16 00
constexpr uint32_t fn_31a17b0 = 0x31a17b0u; // size=4676 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 B0 1C
constexpr uint32_t fn_31a2a00 = 0x31a2a00u; // size=8666 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? FA 93 16 01 48 29 C4 44 0F 29 BC 24 D0 1B
constexpr uint32_t fn_31a4be0 = 0x31a4be0u; // size=5971 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 20 16 00
constexpr uint32_t fn_31a6340 = 0x31a6340u; // size=20215 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? BA 5A 16 01 48 29 C4 44 0F 29 BC 24 D0 2E
constexpr uint32_t fn_31ab240 = 0x31ab240u; // size=1294 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CB 4D 89 C6 48
constexpr uint32_t fn_31ab750 = 0x31ab750u; // size=7104 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 90 1E 00
constexpr uint32_t fn_31ad310 = 0x31ad310u; // size=374 AOB: 41 56 56 57 53 48 81 EC 88 00 00 00 48 89 D6 48 89 CF 49 8B 50 28 48 85 D2 74 39 41 8B 88 20 01

} // namespace stalzoner_sdk::sr_client_screens_event_hub_challenge_row
