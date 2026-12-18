#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\hud.rs
namespace stalzoner_sdk::sr_client_screens_prestige_hud {

struct ScreensPrestigeHud {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x3e]; // +0x28
    uint32_t f_66; // +0x66
    uint8_t pad_03[0x26]; // +0x6a
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x110]; // +0x98
    uint32_t f_1a8; // +0x1a8
    uint8_t pad_05[0x24]; // +0x1ac
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_06[0x120]; // +0x1e0
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_07[0x460]; // +0x310
    uint64_t f_770; // +0x770
    uint64_t f_778; // +0x778
    uint8_t pad_08[0x8]; // +0x780
    uint64_t f_788; // +0x788
    uint64_t f_790; // +0x790
    uint8_t pad_09[0x48]; // +0x798
    uint8_t f_7e0; // +0x7e0
    uint8_t f_7e1; // +0x7e1
    uint8_t f_7e2; // +0x7e2
    uint8_t pad_10[0x25cd]; // +0x7e3
    uint64_t f_2db0; // +0x2db0
    uint8_t pad_11[0xb20]; // +0x2db8
    uint64_t f_38d8; // +0x38d8
    uint64_t f_38e0; // +0x38e0
    uint64_t f_38e8; // +0x38e8
    uint8_t pad_12[0x8]; // +0x38f0
    uint64_t f_38f8; // +0x38f8
    uint64_t f_3900; // +0x3900
    uint8_t pad_13[0x14]; // +0x3908
    uint32_t f_391c; // +0x391c
    uint32_t f_3920; // +0x3920
    uint8_t pad_14[0x2c]; // +0x3924
    uint64_t f_3950; // +0x3950
    uint64_t f_3958; // +0x3958
    uint8_t pad_15[0x248]; // +0x3960
    uint64_t f_3ba8; // +0x3ba8
};

// Functions
constexpr uint32_t fn_32341f0 = 0x32341f0u; // size=106 AOB: 48 83 EC 28 48 89 C8 48 85 C9 74 05 48 83 C4 28 C3 49 83 F8 01 75 36 49 83 F9 05 77 37 48 8B 44
constexpr uint32_t fn_3309aa0 = 0x3309aa0u; // size=4955 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 44 0F 29 BC 24 F0 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_prestige_hud
