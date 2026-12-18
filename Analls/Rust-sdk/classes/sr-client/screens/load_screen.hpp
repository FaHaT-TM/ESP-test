#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\load_screen.rs
namespace stalzoner_sdk::sr_client_screens_load_screen {

struct ScreensLoadScreen {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    double f_4; // +0x4
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_03[0x410]; // +0x28
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_04[0x8]; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint8_t pad_05[0x8]; // +0x460
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
    uint8_t pad_06[0x8]; // +0x478
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    uint64_t f_490; // +0x490
    uint64_t f_498; // +0x498
    uint64_t f_4a0; // +0x4a0
    uint8_t pad_07[0x8]; // +0x4a8
    uint64_t f_4b0; // +0x4b0
    uint64_t f_4b8; // +0x4b8
    uint8_t pad_08[0x20]; // +0x4c0
    uint64_t f_4e0; // +0x4e0
    uint8_t pad_09[0x30]; // +0x4e8
    uint64_t f_518; // +0x518
    uint64_t f_520; // +0x520
    uint8_t pad_10[0x28]; // +0x528
    uint64_t f_550; // +0x550
    uint64_t f_558; // +0x558
    uint8_t pad_11[0x20]; // +0x560
    uint64_t f_580; // +0x580
    uint32_t f_588; // +0x588
    uint32_t f_58c; // +0x58c
    uint64_t f_590; // +0x590
    vec128 f_598; // +0x598
    uint64_t f_5a8; // +0x5a8
    uint8_t pad_12[0x4]; // +0x5b0
    uint32_t f_5b4; // +0x5b4
    uint32_t f_5b8; // +0x5b8
    double f_5bc; // +0x5bc
    uint32_t f_5c4; // +0x5c4
    uint32_t f_5c8; // +0x5c8
    uint8_t pad_13[0x27e4]; // +0x5cc
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_242fc20 = 0x242fc20u; // size=1020 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 0F 29 B4 24 C0 00 00 00 48 89 CE 4C 8B
constexpr uint32_t fn_2534ba0 = 0x2534ba0u; // size=196 AOB: 56 48 81 EC 40 02 00 00 4C 89 81 A8 05 00 00 48 8B B1 80 05 00 00 48 8B 46 10 48 B9 FF FF FF FF
constexpr uint32_t fn_2534c70 = 0x2534c70u; // size=13345 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 BC 24 D0 03 00 00 66 44 0F 29
constexpr uint32_t fn_25380a0 = 0x25380a0u; // size=1177 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 0F B6 02 48 83 F8 04 0F 87 ?? ?? ?? ??
constexpr uint32_t fn_2538540 = 0x2538540u; // size=2298 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 7C 24 70 0F 29 74 24 60 4C 89 CE

} // namespace stalzoner_sdk::sr_client_screens_load_screen
