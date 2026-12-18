#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\music\disc.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_music_disc {

struct ScreensSocialProfileMusicDisc {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint32_t f_24; // +0x24
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    vec128 f_30; // +0x30
    uint8_t pad_02[0x4]; // +0x40
    vec128 f_44; // +0x44
    uint32_t f_54; // +0x54
    uint64_t f_58; // +0x58
    uint32_t f_60; // +0x60
    uint8_t pad_03[0x4]; // +0x64
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_04[0x1c]; // +0x74
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x40]; // +0xa8
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_06[0x98]; // +0xf8
    uint32_t f_190; // +0x190
    uint8_t pad_07[0x1c]; // +0x194
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_08[0x268]; // +0x1b8
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
};

// Functions
constexpr uint32_t fn_1176bc0 = 0x1176bc0u; // size=3072 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 44 0F 29 94 24 20 02 00 00 44 0F 29 8C
constexpr uint32_t fn_1177b80 = 0x1177b80u; // size=3254 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CF 4C 8B B4 24 50 0A 00 00 41 8B

} // namespace stalzoner_sdk::sr_client_screens_social_profile_music_disc
