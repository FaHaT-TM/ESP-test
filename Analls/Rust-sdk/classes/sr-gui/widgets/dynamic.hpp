#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\widgets\dynamic.rs
namespace stalzoner_sdk::sr_gui_widgets_dynamic {

struct WidgetsDynamic {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint32_t f_38; // +0x38
    uint32_t f_3c; // +0x3c
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint8_t pad_02[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x80]; // +0x60
    double f_e0; // +0xe0
    uint8_t pad_04[0x20]; // +0xe8
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x60]; // +0x120
    uint32_t f_180; // +0x180
    uint32_t f_184; // +0x184
    uint8_t pad_06[0x60]; // +0x188
    float f_1e8; // +0x1e8
    uint8_t pad_07[0x144]; // +0x1ec
    vec128 f_330; // +0x330
    uint64_t f_340; // +0x340
};

// Functions
constexpr uint32_t fn_36c50b0 = 0x36c50b0u; // size=456 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 30 48 8B 41 20 89 D6 48 39 F0 0F 86 ?? ?? ?? ?? 48 8B 41
constexpr uint32_t fn_36c5a20 = 0x36c5a20u; // size=301 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B 41 20 89 D6 48 39 F0 0F 86 ?? ?? ?? ?? 4C
constexpr uint32_t fn_36c5b50 = 0x36c5b50u; // size=648 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 40 0F 29 74 24 30 48 89 CE 48 8B 84 24 A0 00 00 00 31 C9
constexpr uint32_t fn_36c5fa0 = 0x36c5fa0u; // size=782 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 74 24 40 48 8B 41 20 89 D6 48 39 F0 0F 86
constexpr uint32_t fn_36c62b0 = 0x36c62b0u; // size=2317 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 0F 29 BC 24 80 00 00 00 0F 29 74 24 70

} // namespace stalzoner_sdk::sr_gui_widgets_dynamic
