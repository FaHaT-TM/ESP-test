#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\model.rs
namespace stalzoner_sdk::sr_client_screens_model {

struct ScreensModel {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x5]; // +0x2
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x10]; // +0x68
    uint32_t f_78; // +0x78
    uint8_t pad_05[0xc4]; // +0x7c
    vec128 f_140; // +0x140
    uint64_t f_150; // +0x150
    uint8_t pad_06[0xf0]; // +0x158
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint8_t pad_07[0x10]; // +0x258
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint8_t pad_08[0x110]; // +0x278
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint64_t f_3a0; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint64_t f_3b8; // +0x3b8
    uint8_t pad_09[0x20]; // +0x3c0
    uint64_t f_3e0; // +0x3e0
    uint32_t f_3e8; // +0x3e8
    uint8_t pad_10[0xc]; // +0x3ec
    uint64_t f_3f8; // +0x3f8
    uint8_t pad_11[0x2320]; // +0x400
    uint64_t f_2720; // +0x2720
    uint64_t f_2728; // +0x2728
    uint8_t pad_12[0x18]; // +0x2730
    uint64_t f_2748; // +0x2748
    uint64_t f_2750; // +0x2750
    uint8_t pad_13[0x8]; // +0x2758
    uint64_t f_2760; // +0x2760
    uint64_t f_2768; // +0x2768
    uint8_t pad_14[0x28]; // +0x2770
    uint32_t f_2798; // +0x2798
};

// Functions
constexpr uint32_t fn_2d6a3c0 = 0x2d6a3c0u; // size=744 AOB: 41 56 56 57 53 48 81 EC 38 01 00 00 48 89 D7 48 89 CE 48 8D 05 ?? ?? ?? ?? 48 89 44 24 60 48 C7
constexpr uint32_t fn_2d6a6b0 = 0x2d6a6b0u; // size=744 AOB: 41 56 56 57 53 48 81 EC 38 01 00 00 48 89 D7 48 89 CE 48 8D 05 ?? ?? ?? ?? 48 89 44 24 60 48 C7
constexpr uint32_t fn_2d6a9a0 = 0x2d6a9a0u; // size=804 AOB: 41 56 56 57 53 48 81 EC 88 01 00 00 48 89 D7 48 89 CE 48 8D 05 ?? ?? ?? ?? 48 89 44 24 60 48 C7
constexpr uint32_t fn_2d6acd0 = 0x2d6acd0u; // size=744 AOB: 41 56 56 57 53 48 81 EC 38 01 00 00 48 89 D7 48 89 CE 48 8D 05 ?? ?? ?? ?? 48 89 44 24 60 48 C7
constexpr uint32_t fn_2e2a780 = 0x2e2a780u; // size=2319 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 45 89 CF 4C 89 C7 49 89 D4 49 89 CD 48
constexpr uint32_t fn_2e9fca0 = 0x2e9fca0u; // size=3441 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 44 0F 7F 84 24 E0 00 00 00 66 0F 7F
constexpr uint32_t fn_2f1ce90 = 0x2f1ce90u; // size=1246 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 80 B9 1C 04 00 00 00 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_2f1e3f0 = 0x2f1e3f0u; // size=1069 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 83 39 02 75 14 48 81 C4 68 01 00 00 5B
constexpr uint32_t fn_2f1e920 = 0x2f1e920u; // size=1021 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 50 01 00 00 83 39 02 75 13 48 81 C4 50 01 00 00 5B 5F
constexpr uint32_t fn_2f1f160 = 0x2f1f160u; // size=1314 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 83 39 02 75 14 48 81 C4 98 01 00 00 5B
constexpr uint32_t fn_2f1f690 = 0x2f1f690u; // size=1412 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 4C 89 C6 48 89 54 24 70 49 89 CE 48 8B
constexpr uint32_t fn_2f1fc20 = 0x2f1fc20u; // size=809 AOB: 56 57 53 48 81 EC 80 01 00 00 48 89 CE 49 8B 40 10 48 89 84 24 B0 00 00 00 41 0F 10 00 0F 29 84
constexpr uint32_t fn_2f1ff50 = 0x2f1ff50u; // size=1514 AOB: 41 57 41 56 56 57 53 48 81 EC B0 00 00 00 48 89 CE 83 39 02 75 4D C6 86 22 04 00 00 02 48 83 BE
constexpr uint32_t fn_2f20bd0 = 0x2f20bd0u; // size=1029 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 48 89 CE 83 39 02 75 1B C6 86 1E 04 00
constexpr uint32_t fn_2f212c0 = 0x2f212c0u; // size=1732 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 4C 89 CB 4C 89 C7 83 39 02 0F 84 00 02

} // namespace stalzoner_sdk::sr_client_screens_model
