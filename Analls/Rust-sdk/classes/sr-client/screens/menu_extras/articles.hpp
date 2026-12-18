#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\menu_extras\articles.rs
namespace stalzoner_sdk::sr_client_screens_menu_extras_articles {

struct ScreensMenuExtrasArticles {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x68]; // +0x58
    vec128 f_c0; // +0xc0
    uint8_t pad_02[0x64]; // +0xd0
    uint32_t f_134; // +0x134
    uint8_t pad_03[0x2708]; // +0x138
    uint64_t f_2840; // +0x2840
    uint64_t f_2848; // +0x2848
    uint64_t f_2850; // +0x2850
    uint8_t pad_04[0x98]; // +0x2858
    uint64_t f_28f0; // +0x28f0
    uint8_t pad_05[0x150]; // +0x28f8
    uint64_t f_2a48; // +0x2a48
    uint64_t f_2a50; // +0x2a50
    uint8_t pad_06[0xd0]; // +0x2a58
    uint64_t f_2b28; // +0x2b28
    uint64_t f_2b30; // +0x2b30
    uint8_t pad_07[0x10]; // +0x2b38
    uint64_t f_2b48; // +0x2b48
    uint64_t f_2b50; // +0x2b50
    uint8_t pad_08[0x8]; // +0x2b58
    uint64_t f_2b60; // +0x2b60
    uint64_t f_2b68; // +0x2b68
    uint8_t pad_09[0x10]; // +0x2b70
    uint64_t f_2b80; // +0x2b80
    uint64_t f_2b88; // +0x2b88
};

// Functions
constexpr uint32_t fn_17094d0 = 0x17094d0u; // size=4909 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 B0 1C 00
constexpr uint32_t fn_170a800 = 0x170a800u; // size=7404 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 66 44 0F 7F 9C 24 50 02 00 00 66 44 0F
constexpr uint32_t fn_170c820 = 0x170c820u; // size=270 AOB: 56 57 53 48 81 EC 60 02 00 00 80 3A 00 74 07 31 C0 E9 ?? ?? ?? ?? 8B 42 04 3D 08 52 00 00 75 5A
constexpr uint32_t fn_170c930 = 0x170c930u; // size=382 AOB: 56 57 53 48 83 EC 50 66 0F 7F 7C 24 40 0F 29 74 24 30 48 8B 41 18 49 B8 FF FF FF FF FF FF FF 7F
constexpr uint32_t fn_170cab0 = 0x170cab0u; // size=598 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 68 80 79 38 01 0F 85 ?? ?? ?? ?? 48 89 CE 49 BC FF FF FF FF
constexpr uint32_t fn_18413c0 = 0x18413c0u; // size=1716 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 48 89 CE 4D 8B 70 08 49 8B 58 10 48 8D

} // namespace stalzoner_sdk::sr_client_screens_menu_extras_articles
