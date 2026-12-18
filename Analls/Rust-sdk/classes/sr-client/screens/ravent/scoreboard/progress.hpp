#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\scoreboard\progress.rs
namespace stalzoner_sdk::sr_client_screens_ravent_scoreboard_progress {

struct ScreensRaventScoreboardProgress {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x58]; // +0x78
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_03[0xa8]; // +0xe0
    uint64_t f_188; // +0x188
    uint8_t pad_04[0x8]; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_05[0x340]; // +0x1a0
    uint64_t f_4e0; // +0x4e0
    uint8_t pad_06[0x10]; // +0x4e8
    uint64_t f_4f8; // +0x4f8
    uint8_t pad_07[0x28b0]; // +0x500
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1895420 = 0x1895420u; // size=6986 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 2B 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 A0 2B 00

} // namespace stalzoner_sdk::sr_client_screens_ravent_scoreboard_progress
