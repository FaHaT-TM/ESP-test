#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\navigation_front.rs
namespace stalzoner_sdk::sr_client_screens_navigation_front {

struct ScreensNavigationFront {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint8_t pad_02[0x1]; // +0x40
    uint8_t f_41; // +0x41
    uint8_t f_42; // +0x42
    uint8_t f_43; // +0x43
    uint8_t pad_03[0x24]; // +0x44
    uint32_t f_68; // +0x68
    uint8_t pad_04[0x84]; // +0x6c
    uint64_t f_f0; // +0xf0
    uint8_t pad_05[0x18]; // +0xf8
    uint64_t f_110; // +0x110
    uint8_t pad_06[0x20]; // +0x118
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t f_168; // +0x168
    uint8_t pad_07[0x5f]; // +0x169
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_08[0x3380]; // +0x1d0
    vec128 f_3550; // +0x3550
    double f_3560; // +0x3560
    uint64_t f_3568; // +0x3568
    uint32_t f_3570; // +0x3570
    uint8_t pad_09[0x4]; // +0x3574
    uint32_t f_3578; // +0x3578
    uint64_t f_357c; // +0x357c
    uint32_t f_3584; // +0x3584
    vec128 f_3588; // +0x3588
};

// Functions
constexpr uint32_t fn_2e2bdd0 = 0x2e2bdd0u; // size=12559 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 08 00 00 44 0F 29 BC 24 10 08 00 00 66 44 0F 7F
constexpr uint32_t fn_2e69e20 = 0x2e69e20u; // size=1260 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 91 01 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 70 91
constexpr uint32_t fn_2e6ab80 = 0x2e6ab80u; // size=415 AOB: 41 56 56 57 53 48 83 EC 38 4D 89 C1 48 89 D6 48 89 CF 48 8D 4C 24 20 48 89 FA 49 89 F0 E8 7E F2
constexpr uint32_t fn_2e6ad20 = 0x2e6ad20u; // size=409 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 30 12
constexpr uint32_t fn_2e6aec0 = 0x2e6aec0u; // size=1041 AOB: 41 57 41 56 41 54 56 57 55 53 B8 80 8F 01 00 E8 ?? ?? ?? ?? 48 29 C4 48 8B B1 78 68 09 00 48 85

} // namespace stalzoner_sdk::sr_client_screens_navigation_front
