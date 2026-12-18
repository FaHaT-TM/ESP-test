#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\music_tracks.rs
namespace stalzoner_sdk::sr_client_screens_music_tracks {

struct ScreensMusicTracks {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x8]; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_04[0xe8]; // +0x98
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_05[0x20]; // +0x190
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_06[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_07[0x30]; // +0x1d8
    uint64_t f_208; // +0x208
    vec128 f_210; // +0x210
    uint8_t pad_08[0x100]; // +0x220
    uint32_t f_320; // +0x320
    uint32_t f_324; // +0x324
    uint8_t pad_09[0x18]; // +0x328
    uint64_t f_340; // +0x340
    uint8_t pad_10[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_11[0x4]; // +0x358
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_12[0x1c]; // +0x364
    uint32_t f_380; // +0x380
    uint8_t pad_13[0xdc]; // +0x384
    uint64_t f_460; // +0x460
    uint64_t f_468; // +0x468
    uint8_t pad_14[0x40]; // +0x470
    uint64_t f_4b0; // +0x4b0
    uint64_t f_4b8; // +0x4b8
    uint8_t pad_15[0x1c]; // +0x4c0
    uint64_t f_4dc; // +0x4dc
    uint8_t pad_16[0x28cc]; // +0x4e4
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1b1e9b0 = 0x1b1e9b0u; // size=2061 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 4C 89 C7 48 89 CE 80 B9 F8 04 00 00 00
constexpr uint32_t fn_1b1f1c0 = 0x1b1f1c0u; // size=75 AOB: 56 48 83 EC 20 48 89 CE 8B 91 20 03 00 00 44 8B 81 24 03 00 00 E8 ?? ?? ?? ?? 48 C7 86 88 01 00
constexpr uint32_t fn_1b1f210 = 0x1b1f210u; // size=55 AOB: 48 83 EC 28 48 89 91 50 03 00 00 48 89 91 40 03 00 00 48 8B 81 B8 04 00 00 48 83 78 10 00 75 09
constexpr uint32_t fn_25bb280 = 0x25bb280u; // size=448 AOB: 56 57 48 81 EC D8 00 00 00 49 83 79 10 10 75 1B 49 8B 41 08 F3 0F 6F 00 66 0F 74 05 50 83 0E 02
constexpr uint32_t fn_25bb440 = 0x25bb440u; // size=784 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 B4 24 80 00 00 00 48 8B 72 10 48
constexpr uint32_t fn_27ddab0 = 0x27ddab0u; // size=739 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 78 02 00 00 4C 8B 39 49 83 7F 10 00 0F 85 ?? ?? ?? ?? 49 C7
constexpr uint32_t fn_27ddda0 = 0x27ddda0u; // size=2089 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0F 00 00 44 0F 29 BC 24 C0 0F 00 00 66 44 0F 29

} // namespace stalzoner_sdk::sr_client_screens_music_tracks
