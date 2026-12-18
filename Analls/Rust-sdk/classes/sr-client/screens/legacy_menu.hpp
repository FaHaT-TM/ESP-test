#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\legacy_menu.rs
namespace stalzoner_sdk::sr_client_screens_legacy_menu {

struct ScreensLegacyMenu {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x1]; // +0x3
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint32_t f_14; // +0x14
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x1a0]; // +0x28
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_03[0x258]; // +0x1d8
    uint64_t f_430; // +0x430
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint8_t f_460; // +0x460
    uint8_t pad_04[0x7]; // +0x461
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
    double f_478; // +0x478
    double f_480; // +0x480
    uint8_t pad_05[0x4]; // +0x488
    double f_48c; // +0x48c
    uint64_t f_494; // +0x494
    uint8_t pad_06[0x27f4]; // +0x49c
    uint64_t f_2c90; // +0x2c90
    uint64_t f_2c98; // +0x2c98
    uint8_t pad_07[0x110]; // +0x2ca0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1ec4eb0 = 0x1ec4eb0u; // size=195 AOB: 56 57 53 48 81 EC 40 02 00 00 48 8B 99 68 04 00 00 48 83 7B 10 00 0F 85 ?? ?? ?? ?? 48 C7 43 10
constexpr uint32_t fn_1ec4f80 = 0x1ec4f80u; // size=5643 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 04 00 00 44 0F 29 BC 24 00 04 00 00 44 0F 29 B4
constexpr uint32_t fn_1ec6590 = 0x1ec6590u; // size=856 AOB: 56 57 48 81 EC 68 02 00 00 0F B6 02 85 C0 0F 84 ?? ?? ?? ?? 83 F8 01 0F 84 ?? ?? ?? ?? 83 F8 02

} // namespace stalzoner_sdk::sr_client_screens_legacy_menu
