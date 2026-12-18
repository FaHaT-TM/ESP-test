#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\player_interact.rs
namespace stalzoner_sdk::sr_client_screens_player_interact {

struct ScreensPlayerInteract {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x50]; // +0x40
    vec128 f_90; // +0x90
    uint8_t pad_02[0x6]; // +0xa0
    uint32_t f_a6; // +0xa6
    uint32_t f_aa; // +0xaa
    uint8_t f_ae; // +0xae
    uint8_t f_af; // +0xaf
    uint8_t f_b0; // +0xb0
    uint8_t f_b1; // +0xb1
    uint8_t pad_03[0xe]; // +0xb2
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x14]; // +0xd0
    uint8_t f_e4; // +0xe4
    uint8_t pad_05[0x1]; // +0xe5
    uint8_t f_e6; // +0xe6
    uint8_t f_e7; // +0xe7
    vec128 f_e8; // +0xe8
    uint8_t pad_06[0x10]; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_07[0xa8]; // +0x118
    vec128 f_1c0; // +0x1c0
    vec128 f_1d0; // +0x1d0
    vec128 f_1e0; // +0x1e0
    uint8_t pad_08[0x1bb8]; // +0x1f0
    uint64_t f_1da8; // +0x1da8
    uint8_t pad_09[0x1000]; // +0x1db0
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_10[0x8d8]; // +0x2db8
    uint64_t f_3690; // +0x3690
    uint64_t f_3698; // +0x3698
};

// Functions
constexpr uint32_t fn_16fed70 = 0x16fed70u; // size=1611 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 66 44 0F 7F 44 24 40 66 0F 7F 7C 24 30 66 0F 7F
constexpr uint32_t fn_1869be0 = 0x1869be0u; // size=3444 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CB 41 81 78 10
constexpr uint32_t fn_186af60 = 0x186af60u; // size=21072 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 36 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 F0 35
constexpr uint32_t fn_24182f0 = 0x24182f0u; // size=2478 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 C7 48 89 94 24 A8 00 00 00 48 89
constexpr uint32_t fn_2ecc150 = 0x2ecc150u; // size=765 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 48 89 D6 48 89 CF E8 ?? ?? ?? ?? 4C 8B 7E 28 49 83

} // namespace stalzoner_sdk::sr_client_screens_player_interact
