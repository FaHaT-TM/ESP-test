#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\battlefield.rs
namespace stalzoner_sdk::sr_client_screens_battlefield {

struct ScreensBattlefield {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x180]; // +0x58
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_02[0x168]; // +0x200
    uint64_t f_368; // +0x368
};

// Functions
constexpr uint32_t fn_3151100 = 0x3151100u; // size=392 AOB: 56 57 53 48 81 EC A0 00 00 00 48 8B 99 F0 01 00 00 48 85 DB 0F 84 ?? ?? ?? ?? 48 89 D6 48 89 CF
constexpr uint32_t fn_3151290 = 0x3151290u; // size=447 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 4C 89 C6 48 89 D7 48 89 CB 48 8B 91 E8 ?? ?? ?? ?? 89 FF
constexpr uint32_t fn_3151450 = 0x3151450u; // size=447 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 4C 89 C6 48 89 D7 48 89 CB 48 8B 91 E8 ?? ?? ?? ?? 89 FF
constexpr uint32_t fn_3151760 = 0x3151760u; // size=705 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 49 89 CE 4C 89 4C 24 70 4C 89 84 24 90
constexpr uint32_t fn_3180870 = 0x3180870u; // size=564 AOB: 56 57 53 48 81 EC 20 03 00 00 44 89 CF 44 89 C3 49 89 D1 48 89 CE 48 C7 84 24 D0 01 00 00 FF FF

} // namespace stalzoner_sdk::sr_client_screens_battlefield
