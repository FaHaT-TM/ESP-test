#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\team_scores.rs
namespace stalzoner_sdk::sr_client_screens_prestige_team_scores {

struct ScreensPrestigeTeamScores {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint32_t f_58; // +0x58
    uint8_t pad_02[0x4]; // +0x5c
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x28]; // +0x68
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint32_t f_e8; // +0xe8
    vec128 f_ec; // +0xec
    uint32_t f_fc; // +0xfc
    uint8_t pad_04[0x8]; // +0x100
    vec128 f_108; // +0x108
    uint8_t pad_05[0x4]; // +0x118
    vec128 f_11c; // +0x11c
    uint8_t pad_06[0x4c]; // +0x12c
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_07[0x20]; // +0x188
    uint32_t f_1a8; // +0x1a8
    uint8_t pad_08[0x184]; // +0x1ac
    double f_330; // +0x330
    uint8_t pad_09[0x3c]; // +0x338
    vec128 f_374; // +0x374
    uint8_t pad_10[0xac]; // +0x384
    uint64_t f_430; // +0x430
    uint8_t pad_11[0x2978]; // +0x438
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_12[0xc80]; // +0x2db8
    uint64_t f_3a38; // +0x3a38
};

// Functions
constexpr uint32_t fn_2605fa0 = 0x2605fa0u; // size=6338 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 07 00 00 44 0F 29 BC 24 60 07 00 00 44 0F 29 B4
constexpr uint32_t fn_2820c20 = 0x2820c20u; // size=9812 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 50
constexpr uint32_t fn_2823770 = 0x2823770u; // size=2321 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 01 00 00 44 0F 29 BC 24 C0 01 00 00 44 0F 29 B4
constexpr uint32_t fn_28ca390 = 0x28ca390u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 44 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_prestige_team_scores
