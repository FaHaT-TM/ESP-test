#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\mod.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_mod {

struct ScreensEventHubEpisodesMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x4]; // +0x30
    vec128 f_34; // +0x34
    uint32_t f_44; // +0x44
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint8_t pad_02[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint32_t f_90; // +0x90
    uint8_t pad_03[0x1]; // +0x94
    vec128 f_95; // +0x95
    vec128 f_a5; // +0xa5
    vec128 f_b5; // +0xb5
    vec128 f_c5; // +0xc5
    uint8_t pad_04[0x3]; // +0xd5
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_05[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_06[0x8]; // +0x110
    uint32_t f_118; // +0x118
    uint8_t pad_07[0x4c]; // +0x11c
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_08[0x8]; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint32_t f_190; // +0x190
    uint32_t f_194; // +0x194
    uint8_t pad_09[0x34]; // +0x198
    vec128 f_1cc; // +0x1cc
    vec128 f_1dc; // +0x1dc
    uint32_t f_1ec; // +0x1ec
    uint8_t pad_10[0xa0]; // +0x1f0
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_11[0x8]; // +0x2a0
    uint32_t f_2a8; // +0x2a8
    uint32_t f_2ac; // +0x2ac
    uint8_t pad_12[0x50]; // +0x2b0
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_13[0x2aa0]; // +0x310
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1d59390 = 0x1d59390u; // size=9255 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 22 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 10 22
constexpr uint32_t fn_1df3700 = 0x1df3700u; // size=4286 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 06 00 00 0F 29 B4 24 E0 06 00 00 49 89 CF 4C 89
constexpr uint32_t fn_1dfa8e0 = 0x1dfa8e0u; // size=32234 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 38 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 94 24 00
constexpr uint32_t fn_1e0cf30 = 0x1e0cf30u; // size=2187 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0F 00 00 48 89 D6 48 8B 42 10 48 BA FF FF FF FF
constexpr uint32_t fn_1e0d7c0 = 0x1e0d7c0u; // size=20607 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 47 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 10 47
constexpr uint32_t fn_1e13080 = 0x1e13080u; // size=9215 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 70 1F

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_mod
