#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\shop\presentation.rs
namespace stalzoner_sdk::sr_client_screens_shop_presentation {

struct ScreensShopPresentation {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x10]; // +0x38
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x88]; // +0x50
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_03[0xfc]; // +0xf8
    uint32_t f_1f4; // +0x1f4
    uint8_t pad_04[0x10]; // +0x1f8
    vec128 f_208; // +0x208
    vec128 f_218; // +0x218
    uint8_t pad_05[0x5c]; // +0x228
    uint32_t f_284; // +0x284
    uint8_t pad_06[0x4]; // +0x288
    uint32_t f_28c; // +0x28c
    uint8_t pad_07[0x21c8]; // +0x290
    uint64_t f_2458; // +0x2458
    uint64_t f_2460; // +0x2460
};

// Functions
constexpr uint32_t fn_30cbda0 = 0x30cbda0u; // size=1181 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 50 0D 00 00 4C 89 C6 4C 8B 42 18 4C 3B 42 10 0F 83 0D
constexpr uint32_t fn_30cc240 = 0x30cc240u; // size=276 AOB: 56 57 53 48 83 EC 50 48 8B 59 48 80 79 28 00 75 4B 48 8B 41 18 48 3B 41 10 73 41 48 8B 49 08 48
constexpr uint32_t fn_3153980 = 0x3153980u; // size=298 AOB: 56 57 53 48 83 EC 50 48 8D B1 D4 00 00 00 31 C0 80 B9 04 01 00 00 02 48 0F 44 F0 48 8B 1A 80 79
constexpr uint32_t fn_3190f10 = 0x3190f10u; // size=2733 AOB: 41 57 41 56 41 54 56 57 55 53 B8 A0 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 90 12 00 00 48
constexpr uint32_t fn_31919c0 = 0x31919c0u; // size=2091 AOB: 41 57 41 56 41 54 56 57 53 B8 78 3C 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 89 CE 48 8D 8C 24

} // namespace stalzoner_sdk::sr_client_screens_shop_presentation
