#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\season_pass\feature_preview.rs
namespace stalzoner_sdk::sr_client_screens_season_pass_feature_preview {

struct ScreensSeasonPassFeaturePreview {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0xc]; // +0x28
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_03[0x4]; // +0x3c
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x8]; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x30]; // +0x88
    vec128 f_b8; // +0xb8
    uint64_t f_c8; // +0xc8
    uint8_t pad_06[0x30]; // +0xd0
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_07[0x4]; // +0x110
    uint32_t f_114; // +0x114
    uint8_t pad_08[0x20]; // +0x118
    uint64_t f_138; // +0x138
    uint8_t pad_09[0x11]; // +0x140
    uint32_t f_151; // +0x151
    uint8_t pad_10[0x3]; // +0x155
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_11[0xc]; // +0x178
    uint32_t f_184; // +0x184
    uint8_t pad_12[0x2c8]; // +0x188
    uint64_t f_450; // +0x450
};

// Functions
constexpr uint32_t fn_18bbce0 = 0x18bbce0u; // size=504 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_1992f70 = 0x1992f70u; // size=1027 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 8B 81 80 00 00 00 4D 85 C0 0F 84 BA
constexpr uint32_t fn_30c77b0 = 0x30c77b0u; // size=1126 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 4D 89 C4 49 89 D5 48 89 CE B9 68 00 00
constexpr uint32_t fn_30c7c20 = 0x30c7c20u; // size=1582 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 4C 89 CF 4C 89 C3 48 89 CE 48 8B AC 24
constexpr uint32_t fn_31d2b00 = 0x31d2b00u; // size=5540 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 20 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 8B AA C0 00 00 00

} // namespace stalzoner_sdk::sr_client_screens_season_pass_feature_preview
