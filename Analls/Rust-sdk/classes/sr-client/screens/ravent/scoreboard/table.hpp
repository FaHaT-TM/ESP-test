#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\scoreboard\table.rs
namespace stalzoner_sdk::sr_client_screens_ravent_scoreboard_table {

struct ScreensRaventScoreboardTable {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x2e]; // +0x38
    uint32_t f_66; // +0x66
    uint8_t pad_02[0x6]; // +0x6a
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x48]; // +0x78
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t pad_04[0x28]; // +0xf0
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x78]; // +0x120
    uint64_t f_198; // +0x198
    uint8_t pad_06[0x28]; // +0x1a0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_07[0x158]; // +0x1d8
    vec128 f_330; // +0x330
    uint8_t pad_08[0x130]; // +0x340
    uint64_t f_470; // +0x470
    uint8_t pad_09[0x50]; // +0x478
    uint64_t f_4c8; // +0x4c8
    uint8_t pad_10[0x18]; // +0x4d0
    uint64_t f_4e8; // +0x4e8
    uint8_t pad_11[0x8]; // +0x4f0
    uint64_t f_4f8; // +0x4f8
    uint64_t f_500; // +0x500
    uint8_t pad_12[0x28a8]; // +0x508
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1581050 = 0x1581050u; // size=5375 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 60 16
constexpr uint32_t fn_16b7f30 = 0x16b7f30u; // size=1226 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 08 00 00 48 89 CE 4C 89
constexpr uint32_t fn_16b8400 = 0x16b8400u; // size=1391 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4C 8B B2 D0 00 00 00 49 8B 46 10 49 BA FF FF FF
constexpr uint32_t fn_16b9c80 = 0x16b9c80u; // size=32913 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 38 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 90
constexpr uint32_t fn_1896f70 = 0x1896f70u; // size=1628 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 78 8D 82 D0 F8 9F 8D 83 F8 03 73 55 48 8B 11 31 C0 48 83 FA

} // namespace stalzoner_sdk::sr_client_screens_ravent_scoreboard_table
