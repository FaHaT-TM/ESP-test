#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\widgets\text_field.rs
namespace stalzoner_sdk::sr_gui_widgets_text_field {

struct WidgetsTextField {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x4]; // +0x30
    uint32_t f_34; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint32_t f_84; // +0x84
    uint32_t f_88; // +0x88
    uint8_t pad_03[0x4]; // +0x8c
    uint32_t f_90; // +0x90
    uint8_t pad_04[0x4]; // +0x94
    float f_98; // +0x98
    uint8_t pad_05[0x9]; // +0x9c
    uint8_t f_a5; // +0xa5
    uint8_t pad_06[0x82]; // +0xa6
    uint32_t f_128; // +0x128
    uint8_t pad_07[0x4]; // +0x12c
    uint32_t f_130; // +0x130
    uint8_t pad_08[0x4c]; // +0x134
    uint32_t f_180; // +0x180
    uint8_t pad_09[0x4]; // +0x184
    uint32_t f_188; // +0x188
    uint8_t pad_10[0x50]; // +0x18c
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_11[0x8]; // +0x1e0
    uint32_t f_1e8; // +0x1e8
    uint8_t pad_12[0x24]; // +0x1ec
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
};

// Functions
constexpr uint32_t fn_36c9e70 = 0x36c9e70u; // size=3468 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 94 24 D0 01 00 00 44 0F 29 8C
constexpr uint32_t fn_36cc580 = 0x36cc580u; // size=483 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 89 CB 44 89 C1 48 8B 72 20 48 39 CE 0F 86 9E
constexpr uint32_t fn_36cc770 = 0x36cc770u; // size=1078 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 8B 71 18 4D 85 F6 0F 84 ?? ?? ?? ?? 48 89 CB
constexpr uint32_t fn_36ccf50 = 0x36ccf50u; // size=325 AOB: 56 57 53 48 83 EC 30 4C 8D 14 11 45 31 DB 4D 85 C0 74 49 48 89 CE 4C 89 C0 EB 1A 0F 1F 44 00 00
constexpr uint32_t fn_36cd0a0 = 0x36cd0a0u; // size=420 AOB: 56 48 83 EC 40 89 D0 4C 8B 51 20 49 39 C2 0F 86 ?? ?? ?? ?? 4C 8B 51 18 48 69 C0 F0 01 00 00 45
constexpr uint32_t fn_36cd250 = 0x36cd250u; // size=3389 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 89 D5 48 89 CE 89 D1 48 8B 56 20 48 39
constexpr uint32_t fn_36cdf90 = 0x36cdf90u; // size=482 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 89 D6 48 8B 41 20 48 39 F0 0F 86 ?? ?? ?? ?? 48
constexpr uint32_t fn_36ce3a0 = 0x36ce3a0u; // size=337 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 60 89 D0 4C 8B 51 20 49 39 C2 0F 86 ?? ?? ?? ?? 4C 8B 51
constexpr uint32_t fn_36ce940 = 0x36ce940u; // size=3814 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 B4 24 80 00 00 00 44 89 4C 24 48
constexpr uint32_t fn_36cf830 = 0x36cf830u; // size=696 AOB: 41 57 41 56 56 57 53 48 81 EC 30 02 00 00 44 89 CB 4C 89 C7 49 89 D6 48 8B 51 20 4C 8B 41 28 49
constexpr uint32_t fn_36cfb20 = 0x36cfb20u; // size=119 AOB: 48 83 EC 28 89 D0 4C 8B 51 20 49 39 C2 76 54 4C 8B 51 18 48 69 C0 F0 01 00 00 41 83 7C 02 50 0E
constexpr uint32_t fn_36cfba0 = 0x36cfba0u; // size=2911 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 41 89 D0 48 89 C8 48 8B 51 20 44 89 C1
constexpr uint32_t fn_36d0700 = 0x36d0700u; // size=1673 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 89 D6 41 89 D6 48 8B 51 20 4C 39 F2 0F
constexpr uint32_t fn_36d0d90 = 0x36d0d90u; // size=660 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 44 89 44 24 34 89 D6 48 8B 51 20 41 89 F6 4C 39
constexpr uint32_t fn_36d1030 = 0x36d1030u; // size=843 AOB: 56 57 55 53 48 83 EC 28 4C 89 CE 89 D0 4C 8B 49 20 49 39 C1 0F 86 ?? ?? ?? ?? 48 8B 79 18 48 69
constexpr uint32_t fn_36d1470 = 0x36d1470u; // size=7538 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 0F 29 BC 24 30 02 00 00 0F 29 B4 24 20
constexpr uint32_t fn_36d31f0 = 0x36d31f0u; // size=88 AOB: 48 83 EC 28 48 89 C8 89 D1 48 8B 50 20 48 39 CA 76 38 48 8B 40 18 48 69 C9 F0 01 00 00 83 7C 08
constexpr uint32_t fn_36d3250 = 0x36d3250u; // size=1247 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 89 D6 89 D3 48 8B 51 20 48 39 DA 0F 86 54 04 00
constexpr uint32_t fn_36d3730 = 0x36d3730u; // size=1661 AOB: 41 57 41 56 56 57 55 53 48 83 EC 48 89 D0 4C 8B 51 20 49 39 C2 0F 86 ?? ?? ?? ?? 4C 8B 59 18 48

} // namespace stalzoner_sdk::sr_gui_widgets_text_field
