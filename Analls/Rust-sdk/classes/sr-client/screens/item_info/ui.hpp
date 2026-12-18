#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\ui.rs
namespace stalzoner_sdk::sr_client_screens_item_info_ui {

struct ScreensItemInfoUi {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint8_t pad_03[0xc]; // +0x78
    uint32_t f_84; // +0x84
    uint8_t pad_04[0x38]; // +0x88
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint32_t f_f8; // +0xf8
    uint8_t pad_06[0x4]; // +0xfc
    vec128 f_100; // +0x100
    uint64_t f_110; // +0x110
    uint8_t pad_07[0x18]; // +0x118
    uint32_t f_130; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_08[0xc]; // +0x138
    uint32_t f_144; // +0x144
    uint8_t pad_09[0x9d]; // +0x148
    vec128 f_1e5; // +0x1e5
    vec128 f_1f5; // +0x1f5
    vec128 f_205; // +0x205
    vec128 f_215; // +0x215
    uint8_t pad_10[0x5b]; // +0x225
    uint32_t f_280; // +0x280
    uint8_t pad_11[0x4]; // +0x284
    uint32_t f_288; // +0x288
    uint32_t f_28c; // +0x28c
    uint8_t pad_12[0x3b30]; // +0x290
    uint64_t f_3dc0; // +0x3dc0
};

// Functions
constexpr uint32_t fn_2a186c0 = 0x2a186c0u; // size=43124 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 8E 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 9C 24 10
constexpr uint32_t fn_2a22f40 = 0x2a22f40u; // size=4378 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 1F 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 30 1F 00
constexpr uint32_t fn_2a24190 = 0x2a24190u; // size=22171 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 57 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 E0 57
constexpr uint32_t fn_2a29b40 = 0x2a29b40u; // size=5472 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CF 4D 89 C6 48
constexpr uint32_t fn_2a2b1b0 = 0x2a2b1b0u; // size=1125 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0F 00 00 44 89 CD 4C 89 C3 48 89 D7 48 89 CE 4C
constexpr uint32_t fn_2a2b620 = 0x2a2b620u; // size=3372 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 60 11 00
constexpr uint32_t fn_2a2c350 = 0x2a2c350u; // size=951 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 00 0B 00 00 0F 29 B4 24 F0 0A 00 00 0F 28 F3 44 89 C3 48
constexpr uint32_t fn_2a2d3d0 = 0x2a2d3d0u; // size=8004 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 2B 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 40 2B
constexpr uint32_t fn_2a2f460 = 0x2a2f460u; // size=5243 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 1D 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 94 24 F0 00 00
constexpr uint32_t fn_2a308e0 = 0x2a308e0u; // size=5526 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 C0 1E 00

} // namespace stalzoner_sdk::sr_client_screens_item_info_ui
