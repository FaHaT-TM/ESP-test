#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_popup.rs
namespace stalzoner_sdk::sr_client_screens_item_popup {

struct ScreensItemPopup {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x6]; // +0x48
    uint8_t f_4e; // +0x4e
    uint8_t pad_04[0x1]; // +0x4f
    uint32_t f_50; // +0x50
    uint8_t pad_05[0x2c]; // +0x54
    uint64_t f_80; // +0x80
    uint8_t pad_06[0x29]; // +0x88
    vec128 f_b1; // +0xb1
    vec128 f_c1; // +0xc1
    vec128 f_d1; // +0xd1
    vec128 f_e1; // +0xe1
    uint8_t pad_07[0xf]; // +0xf1
    uint32_t f_100; // +0x100
    uint8_t pad_08[0x2]; // +0x104
    vec128 f_106; // +0x106
    vec128 f_116; // +0x116
    uint32_t f_126; // +0x126
    uint8_t pad_09[0x8e]; // +0x12a
    uint32_t f_1b8; // +0x1b8
    uint8_t pad_10[0xe4]; // +0x1bc
    vec128 f_2a0; // +0x2a0
    vec128 f_2b0; // +0x2b0
    vec128 f_2c0; // +0x2c0
    uint8_t pad_11[0x8]; // +0x2d0
    vec128 f_2d8; // +0x2d8
    vec128 f_2e8; // +0x2e8
    vec128 f_2f8; // +0x2f8
    vec128 f_308; // +0x308
    vec128 f_318; // +0x318
    uint8_t pad_12[0x10]; // +0x328
    vec128 f_338; // +0x338
    vec128 f_348; // +0x348
    vec128 f_358; // +0x358
    uint8_t pad_13[0x18]; // +0x368
    uint32_t f_380; // +0x380
    vec128 f_384; // +0x384
    uint8_t pad_14[0x2fc]; // +0x394
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_15[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_16[0x26f8]; // +0x6b8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_16cba00 = 0x16cba00u; // size=2838 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 06 00 00 0F 29 BC 24 90 06 00 00 0F 29 B4 24 80
constexpr uint32_t fn_1703350 = 0x1703350u; // size=886 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 06 00 00 48 89 D3 48 89 CE C6 44 24 20 01 48 8D
constexpr uint32_t fn_185e570 = 0x185e570u; // size=339 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 4C 8B 71 08 49 8B 46 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_185e6d0 = 0x185e6d0u; // size=15226 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 39 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 00 39
constexpr uint32_t fn_1862310 = 0x1862310u; // size=3330 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 3A 00 74 14 48 81 C4 E8 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_screens_item_popup
