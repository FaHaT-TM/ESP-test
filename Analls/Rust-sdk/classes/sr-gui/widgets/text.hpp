#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\widgets\text.rs
namespace stalzoner_sdk::sr_gui_widgets_text {

struct WidgetsText {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x8]; // +0x60
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    uint8_t pad_03[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x60]; // +0xa8
    vec128 f_108; // +0x108
    uint64_t f_118; // +0x118
};

// Functions
constexpr uint32_t fn_36acb00 = 0x36acb00u; // size=2968 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 4C 89 C5 4D 85 C0 79 10 45 31 F6 4C 89
constexpr uint32_t fn_36ad6a0 = 0x36ad6a0u; // size=1921 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 44 0F 29 94 24 10 02 00 00 44 0F 29 8C
constexpr uint32_t fn_36ade30 = 0x36ade30u; // size=2054 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 4C 89 CF 4D 89 C4 48 89
constexpr uint32_t fn_36ae640 = 0x36ae640u; // size=617 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 0F 29 74 24 40 4C 89 C6 49 89 D6 48 8B 84 24 C8
constexpr uint32_t fn_36aeaa0 = 0x36aeaa0u; // size=4106 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 44 0F 29 B4 24 30 02 00 00 44 0F 29 AC
constexpr uint32_t fn_36b04e0 = 0x36b04e0u; // size=3581 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 66 44 0F 7F B4 24 50 01 00 00 66 44 0F
constexpr uint32_t fn_36b12e0 = 0x36b12e0u; // size=837 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 0F 29 BC 24 90 00 00 00 0F 29 B4 24 80

} // namespace stalzoner_sdk::sr_gui_widgets_text
