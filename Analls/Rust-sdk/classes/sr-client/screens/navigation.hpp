#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\navigation.rs
namespace stalzoner_sdk::sr_client_screens_navigation {

struct ScreensNavigation {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x18]; // +0x30
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x3c]; // +0x50
    uint32_t f_8c; // +0x8c
    uint8_t pad_04[0x60]; // +0x90
    uint64_t f_f0; // +0xf0
    uint8_t pad_05[0x3458]; // +0xf8
    vec128 f_3550; // +0x3550
    double f_3560; // +0x3560
    uint64_t f_3568; // +0x3568
    uint32_t f_3570; // +0x3570
    uint8_t pad_06[0x4]; // +0x3574
    uint32_t f_3578; // +0x3578
    uint64_t f_357c; // +0x357c
    uint32_t f_3584; // +0x3584
    vec128 f_3588; // +0x3588
    float f_3598; // +0x3598
};

// Functions
constexpr uint32_t fn_2e6b580 = 0x2e6b580u; // size=165 AOB: 48 83 EC 28 48 8D 05 ?? ?? ?? ?? 4E 63 04 80 49 01 C0 41 FF E0 48 85 D2 74 61 48 8B 44 D1 F8 48
constexpr uint32_t fn_2e6bc80 = 0x2e6bc80u; // size=5192 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 23 04 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 70 23 04
constexpr uint32_t fn_2e6d0d0 = 0x2e6d0d0u; // size=4255 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 EF 03 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 9C 24 60 EF
constexpr uint32_t fn_314a060 = 0x314a060u; // size=855 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 66 0F 7F 74 24 40 48 83 7A 10 00 0F 85 1C 03 00
constexpr uint32_t fn_314a600 = 0x314a600u; // size=240 AOB: 41 57 41 56 56 57 53 48 83 EC 30 48 3B 51 10 0F 83 ?? ?? ?? ?? 49 8B 00 48 85 C0 0F 84 A0 00 00
constexpr uint32_t fn_314a6f0 = 0x314a6f0u; // size=344 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 8B 59 10 48 85 DB 0F 84 ?? ?? ?? ?? 48 89 CE 4C 8B 71
constexpr uint32_t fn_314a850 = 0x314a850u; // size=115 AOB: 48 83 EC 28 48 8B 41 10 48 85 C0 74 46 48 8B 49 08 48 8B 4C C1 F8 48 8B 51 10 48 B8 FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_navigation
