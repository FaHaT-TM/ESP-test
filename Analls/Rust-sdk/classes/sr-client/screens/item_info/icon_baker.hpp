#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_info\icon_baker.rs
namespace stalzoner_sdk::sr_client_screens_item_info_icon_baker {

struct ScreensItemInfoIconBaker {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x5]; // +0x2
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint64_t f_24; // +0x24
    uint32_t f_2c; // +0x2c
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x8]; // +0x38
    vec128 f_40; // +0x40
    uint8_t pad_04[0x5]; // +0x50
    uint8_t f_55; // +0x55
    uint8_t pad_05[0x3]; // +0x56
    uint32_t f_59; // +0x59
    uint8_t pad_06[0x13fb]; // +0x5d
    uint64_t f_1458; // +0x1458
    uint64_t f_1460; // +0x1460
    uint64_t f_1468; // +0x1468
    uint64_t f_1470; // +0x1470
    uint64_t f_1478; // +0x1478
    uint64_t f_1480; // +0x1480
    uint64_t f_1488; // +0x1488
    vec128 f_1490; // +0x1490
};

// Functions
constexpr uint32_t fn_3129ba0 = 0x3129ba0u; // size=313 AOB: 56 48 83 EC 50 48 89 D6 48 8B 91 18 B8 00 00 48 85 D2 74 32 48 8B 81 10 B8 00 00 48 69 CA 68 06
constexpr uint32_t fn_3129ce0 = 0x3129ce0u; // size=14830 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 28 01 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F AC 24 20
constexpr uint32_t fn_312d6d0 = 0x312d6d0u; // size=1777 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 61 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 44 24 28 48 89
constexpr uint32_t fn_31af2c0 = 0x31af2c0u; // size=877 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 05 00 00 66 44 0F 7F 84 24 C0 05 00 00 66 0F 7F
constexpr uint32_t fn_32290f0 = 0x32290f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 51 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_32291a0 = 0x32291a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4E 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_item_info_icon_baker
