#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\main_menu.rs
namespace stalzoner_sdk::sr_client_screens_main_menu {

struct ScreensMainMenu {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x10]; // +0x68
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x10]; // +0x88
    uint64_t f_98; // +0x98
    double f_a0; // +0xa0
    uint32_t f_a8; // +0xa8
    uint8_t pad_06[0x14]; // +0xac
    vec128 f_c0; // +0xc0
    uint8_t pad_07[0x38]; // +0xd0
    vec128 f_108; // +0x108
    vec128 f_118; // +0x118
    uint32_t f_128; // +0x128
    uint8_t pad_08[0x94]; // +0x12c
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_09[0x1c]; // +0x1d8
    uint32_t f_1f4; // +0x1f4
    uint8_t pad_10[0x17c]; // +0x1f8
    float f_374; // +0x374
    uint8_t pad_11[0x2920]; // +0x378
    uint64_t f_2c98; // +0x2c98
    uint8_t pad_12[0x110]; // +0x2ca0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_2972240 = 0x2972240u; // size=617 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 04 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF
constexpr uint32_t fn_29724b0 = 0x29724b0u; // size=3586 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CF 48 8B 42 10
constexpr uint32_t fn_29732c0 = 0x29732c0u; // size=742 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_29735b0 = 0x29735b0u; // size=4316 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 C8 1E 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 8B 6A 10 49 BF FF
constexpr uint32_t fn_2974690 = 0x2974690u; // size=2139 AOB: 41 57 41 56 41 54 56 57 55 53 B8 30 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 20 10 00 00 0F
constexpr uint32_t fn_2974ef0 = 0x2974ef0u; // size=12354 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 0A 6F 99 01 48 29 C4 0F 29 BC 24 D0 60 00
constexpr uint32_t fn_2977f40 = 0x2977f40u; // size=1122 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 49 89 CD 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_29783b0 = 0x29783b0u; // size=9014 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 2A 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 AC 24 40 2A
constexpr uint32_t fn_297a6f0 = 0x297a6f0u; // size=1000 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 0A 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_297aae0 = 0x297aae0u; // size=700 AOB: 41 56 56 57 53 48 83 EC 78 48 8B 42 10 48 BB FF FF FF FF FF FF FF 7F 48 39 D8 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_297ada0 = 0x297ada0u; // size=220 AOB: 56 57 48 83 EC 48 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_2b05cc0 = 0x2b05cc0u; // size=3803 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 3A 61 80 01 48 29 C4 48 89 CE 41 80 78 14
constexpr uint32_t fn_2b06ba0 = 0x2b06ba0u; // size=3291 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 89 D7 48 89 CE 8D 87 F7 AD FF FF 83 F8
constexpr uint32_t fn_2b07880 = 0x2b07880u; // size=2355 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 48 89 D3 48 89 CE 48 8D 79 38 48 89 F9
constexpr uint32_t fn_2b081c0 = 0x2b081c0u; // size=8072 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 3C 00 00 E8 ?? ?? ?? ?? 48 29 C4 C7 42 78 02 00 00 00
constexpr uint32_t fn_2b0a150 = 0x2b0a150u; // size=2199 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 66 0F 29 B4 24 C0 02 00 00 4C 89 C7 48

} // namespace stalzoner_sdk::sr_client_screens_main_menu
