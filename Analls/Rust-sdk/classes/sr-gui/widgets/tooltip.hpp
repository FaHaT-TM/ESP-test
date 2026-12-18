#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\widgets\tooltip.rs
namespace stalzoner_sdk::sr_gui_widgets_tooltip {

struct WidgetsTooltip {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    uint32_t f_30; // +0x30
    uint8_t pad_02[0x4]; // +0x34
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    uint8_t pad_03[0x4]; // +0x40
    uint32_t f_44; // +0x44
    uint32_t f_48; // +0x48
    float f_4c; // +0x4c
    float f_50; // +0x50
    uint8_t pad_04[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_05[0x48]; // +0x60
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_06[0x74]; // +0xb8
    uint32_t f_12c; // +0x12c
    uint8_t pad_07[0x44]; // +0x130
    uint32_t f_174; // +0x174
    uint8_t pad_08[0x4c]; // +0x178
    vec128 f_1c4; // +0x1c4
    uint8_t pad_09[0x154]; // +0x1d4
    uint32_t f_328; // +0x328
    uint32_t f_32c; // +0x32c
    uint8_t pad_10[0x10]; // +0x330
    uint64_t f_340; // +0x340
    uint8_t pad_11[0x14]; // +0x348
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
};

// Functions
constexpr uint32_t fn_36c7fe0 = 0x36c7fe0u; // size=236 AOB: 56 57 48 83 EC 28 4C 8B 49 20 89 D0 49 39 C1 0F 86 ?? ?? ?? ?? 48 8B 71 18 48 69 C0 F0 01 00 00
constexpr uint32_t fn_36c80d0 = 0x36c80d0u; // size=2413 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 89 D5 48 89 CE 48 8B 51 20 89 E9 ?? ?? ?? ?? 86
constexpr uint32_t fn_36c8a40 = 0x36c8a40u; // size=913 AOB: 41 56 56 57 55 53 48 83 EC 30 66 0F 7F 74 24 20 41 89 D0 48 89 C8 48 8B 51 20 44 89 C1 48 39 CA
constexpr uint32_t fn_36c8de0 = 0x36c8de0u; // size=295 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B 71 20 89 D0 48 39 C6 0F 86 ?? ?? ?? ?? 4C
constexpr uint32_t fn_36c8f10 = 0x36c8f10u; // size=1883 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 7C 24 70 0F 29 74 24 60 89 D0 48

} // namespace stalzoner_sdk::sr_gui_widgets_tooltip
