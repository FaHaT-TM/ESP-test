#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\hud.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_hud {

struct ScreensClanTournamentHud {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_02[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_05[0x34]; // +0x74
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_06[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint32_t f_e8; // +0xe8
    uint8_t pad_07[0x4]; // +0xec
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint32_t f_100; // +0x100
    float f_104; // +0x104
    float f_108; // +0x108
    uint8_t pad_08[0xa4]; // +0x10c
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_09[0x10]; // +0x1b8
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_10[0x8]; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint32_t f_1e8; // +0x1e8
    uint8_t pad_11[0x4]; // +0x1ec
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_12[0x8]; // +0x1f8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint8_t pad_13[0x10]; // +0x220
    uint32_t f_230; // +0x230
    uint8_t pad_14[0x2c]; // +0x234
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_15[0x208]; // +0x270
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    uint8_t pad_16[0x8]; // +0x490
    uint64_t f_498; // +0x498
    uint64_t f_4a0; // +0x4a0
    uint8_t pad_17[0x8]; // +0x4a8
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_18[0x10]; // +0x4b8
    uint64_t f_4c8; // +0x4c8
    uint64_t f_4d0; // +0x4d0
    uint32_t f_4d8; // +0x4d8
    uint8_t pad_19[0x4]; // +0x4dc
    uint64_t f_4e0; // +0x4e0
    uint8_t pad_20[0xe8]; // +0x4e8
    uint64_t f_5d0; // +0x5d0
    uint8_t pad_21[0x27d8]; // +0x5d8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1cd35e0 = 0x1cd35e0u; // size=5445 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 44 0F 29 BC 24 50 02 00 00 44 0F 29 B4
constexpr uint32_t fn_1cd4b30 = 0x1cd4b30u; // size=6179 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 66 0F 7F BC 24 30 03 00 00 66 0F 7F B4
constexpr uint32_t fn_1dd13a0 = 0x1dd13a0u; // size=6049 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 44 0F 29 BC 24 40 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_hud
