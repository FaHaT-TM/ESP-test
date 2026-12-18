#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\stats.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_stats {

struct ScreensClanTournamentStats {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint32_t f_58; // +0x58
    uint32_t f_5c; // +0x5c
    uint32_t f_60; // +0x60
    uint8_t pad_03[0x4]; // +0x64
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x188]; // +0x78
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint8_t pad_05[0xe8]; // +0x210
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_06[0x78]; // +0x300
    uint64_t f_378; // +0x378
    uint8_t pad_07[0x490]; // +0x380
    uint64_t f_810; // +0x810
    uint64_t f_818; // +0x818
    uint8_t pad_08[0x2590]; // +0x820
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_23a16e0 = 0x23a16e0u; // size=11736 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 05 00 00 66 44 0F 29 A4 24 F0 04 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_stats
