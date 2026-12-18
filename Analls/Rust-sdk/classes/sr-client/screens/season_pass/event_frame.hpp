#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\event_frame.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_event_frame {

struct ScreensSeasonPassEventFrame {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x58
    uint32_t f_60; // +0x60
    uint8_t pad_05[0x2c]; // +0x64
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_06[0x20]; // +0xa0
    vec128 f_c0; // +0xc0
    uint8_t pad_07[0x90]; // +0xd0
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_08[0x8]; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_09[0x24]; // +0x188
    vec128 f_1ac; // +0x1ac
    vec128 f_1bc; // +0x1bc
    uint32_t f_1cc; // +0x1cc
    uint8_t pad_10[0x24]; // +0x1d0
    uint32_t f_1f4; // +0x1f4
    uint8_t pad_11[0x98]; // +0x1f8
    uint64_t f_290; // +0x290
    uint8_t pad_12[0x388]; // +0x298
    uint64_t f_620; // +0x620
    uint64_t f_628; // +0x628
    uint8_t pad_13[0x2780]; // +0x630
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_170cd10 = 0x170cd10u; // size=13014 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 28 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 E0 28 00
constexpr uint32_t fn_170fff0 = 0x170fff0u; // size=4024 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 44 24 60 49 89
constexpr uint32_t fn_1710fb0 = 0x1710fb0u; // size=1980 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CF 48 8B 42 10
constexpr uint32_t fn_1711770 = 0x1711770u; // size=1929 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0F 00 00 48 89 CE 4C 8B A2 80 01 00 00 49 8B 44

} // namespace stalzoner_sdk::sr_client_screens_season_pass_event_frame
