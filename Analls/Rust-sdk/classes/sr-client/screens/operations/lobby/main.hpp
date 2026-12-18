#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\lobby\main.rs
namespace stalzoner_sdk::sr_client_screens_operations_lobby_main {

struct ScreensOperationsLobbyMain {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x20]; // +0x18
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x10]; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x70]; // +0x58
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint32_t f_f8; // +0xf8
    uint8_t pad_04[0x4]; // +0xfc
    vec128 f_100; // +0x100
    uint8_t pad_05[0x81]; // +0x110
    vec128 f_191; // +0x191
    vec128 f_1a1; // +0x1a1
    vec128 f_1b1; // +0x1b1
    vec128 f_1c1; // +0x1c1
    uint8_t pad_06[0x1f]; // +0x1d1
    uint32_t f_1f0; // +0x1f0
    uint8_t pad_07[0x44]; // +0x1f4
    uint64_t f_238; // +0x238
    uint8_t pad_08[0x1e8]; // +0x240
    uint64_t f_428; // +0x428
    uint8_t pad_09[0x10]; // +0x430
    double f_440; // +0x440
    uint8_t pad_10[0x21]; // +0x448
    uint8_t f_469; // +0x469
};

// Functions
constexpr uint32_t fn_21494d0 = 0x21494d0u; // size=217 AOB: 56 57 53 48 83 EC 30 48 89 D7 48 89 CE 0F B6 81 69 04 00 00 85 C0 74 16 83 F8 02 0F 84 A2 00 00
constexpr uint32_t fn_21495b0 = 0x21495b0u; // size=3033 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 84 24 10
constexpr uint32_t fn_214a190 = 0x214a190u; // size=236 AOB: 56 48 83 EC 30 49 0F BE 80 8F 00 00 00 48 85 C0 78 45 48 39 42 58 0F 86 ?? ?? ?? ?? 48 8B 4A 50
constexpr uint32_t fn_214c020 = 0x214c020u; // size=6206 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 60 1C
constexpr uint32_t fn_214e4b0 = 0x214e4b0u; // size=718 AOB: 41 57 41 56 56 57 53 48 81 EC 60 02 00 00 8D 82 00 40 AF 90 83 F8 05 0F 87 ?? ?? ?? ?? 4C 8D 05

} // namespace stalzoner_sdk::sr_client_screens_operations_lobby_main
