#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\researcher\mod.rs
namespace stalzoner_sdk::sr_client_screens_researcher_mod {

struct ScreensResearcherMod {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    float f_1c; // +0x1c
    uint32_t f_20; // +0x20
    uint8_t pad_tail[0x4];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4720448u; // size=40 align=8 drop=0xf4e5f0 methods=3

// Functions
constexpr uint32_t fn_fb3e60 = 0xfb3e60u; // size=403 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 CB 4C 8B 21 49 8B 44 24 10 48 B9 FF FF FF
constexpr uint32_t fn_1124ae0 = 0x1124ae0u; // size=432 AOB: 41 57 41 56 56 57 53 48 83 EC 30 0F 29 74 24 20 83 BA 00 FB 00 00 02 74 5C 48 89 D3 4C 89 C6 49
constexpr uint32_t fn_1125360 = 0x1125360u; // size=582 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 60 44 0F 29 4C 24 50 44 0F 29 44 24 40 0F 29 7C 24 30 0F
constexpr uint32_t fn_11255b0 = 0x11255b0u; // size=484 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 50 49 89 CE 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48
constexpr uint32_t fn_1125cb0 = 0x1125cb0u; // size=336 AOB: 41 56 56 57 55 53 48 83 EC 40 C6 81 07 01 00 00 01 80 B9 08 01 00 00 01 0F 85 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_11260a0 = 0x11260a0u; // size=456 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 89 CE 48 8D 41 50 48 89 44 24 20 48 8B AA 00
constexpr uint32_t fn_1126270 = 0x1126270u; // size=438 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 80 B9 08 01 00 00 01 0F 85 ?? ?? ?? ?? 48 89 CF
constexpr uint32_t fn_1126430 = 0x1126430u; // size=108 AOB: 56 57 53 48 83 EC 20 48 8B 99 D8 00 00 00 48 83 7B 10 00 75 49 48 89 D6 48 89 CF 48 C7 43 10 FF
constexpr uint32_t fn_11264a0 = 0x11264a0u; // size=730 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 44 0F 7F 44 24 70 66 0F 7F 7C 24 60
constexpr uint32_t fn_1126780 = 0x1126780u; // size=2517 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 48 89 D6 48 8B 84 24 F0
constexpr uint32_t fn_1127160 = 0x1127160u; // size=215 AOB: 41 56 56 57 55 53 48 83 EC 20 48 8B 99 D8 00 00 00 48 B8 FF FF FF FF FF FF FF 7F 48 39 43 10 0F
constexpr uint32_t fn_1264ff0 = 0x1264ff0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 63 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_researcher_mod
