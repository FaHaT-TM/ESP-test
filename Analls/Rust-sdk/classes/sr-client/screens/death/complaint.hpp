#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\death\complaint.rs
namespace stalzoner_sdk::sr_client_screens_death_complaint {

struct ScreensDeathComplaint {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x24]; // +0x60
    vec128 f_84; // +0x84
    uint8_t pad_03[0x2c]; // +0x94
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x2]; // +0xd0
    vec128 f_d2; // +0xd2
    vec128 f_e2; // +0xe2
    uint32_t f_f2; // +0xf2
    uint8_t pad_05[0x6]; // +0xf6
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_06[0x38]; // +0x110
    uint64_t f_148; // +0x148
    uint8_t pad_07[0x58]; // +0x150
    vec128 f_1a8; // +0x1a8
    vec128 f_1b8; // +0x1b8
    vec128 f_1c8; // +0x1c8
    vec128 f_1d8; // +0x1d8
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_08[0x2bc0]; // +0x1f0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_210a5b0 = 0x210a5b0u; // size=2548 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0E 00 00 48 89 CE 4C 8B 22 49 8B 44 24 10 48 B9
constexpr uint32_t fn_210afb0 = 0x210afb0u; // size=1735 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0D 00 00 48 89 CE 4C 8B 22 49 8B 44 24 10 48 B9
constexpr uint32_t fn_210b980 = 0x210b980u; // size=2256 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 50 0F 00 00 48 89 CE 4C 8B 3A 49 8B 47 10 48 B9 FF FF FF
constexpr uint32_t fn_210c250 = 0x210c250u; // size=3025 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CE 4C 8B 22 49 8B 44 24 10 48 B9
constexpr uint32_t fn_210ce30 = 0x210ce30u; // size=1777 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 38 0D 00 00 0F 29 B4 24 20 0D 00 00 48 89 CE 4C 8B 3A 49 8B
constexpr uint32_t fn_210de70 = 0x210de70u; // size=5632 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 00 27
constexpr uint32_t fn_210f470 = 0x210f470u; // size=926 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC D0 08 00 00 48 89 CE 4C 8B 22 49 8B 44 24 10 48 B9 FF
constexpr uint32_t fn_210f810 = 0x210f810u; // size=3821 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 CC 4C 8B 2A 49
constexpr uint32_t fn_21a87c0 = 0x21a87c0u; // size=5127 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 20 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 CC 4C 8B 2A 49

} // namespace stalzoner_sdk::sr_client_screens_death_complaint
