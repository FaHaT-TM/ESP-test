#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\layout\mod.rs
namespace stalzoner_sdk::sr_gui_layout_mod {

struct LayoutMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint32_t f_50; // +0x50
    uint8_t pad_03[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    float f_70; // +0x70
    uint8_t pad_05[0x4]; // +0x74
    double f_78; // +0x78
    float f_80; // +0x80
    uint8_t pad_06[0x84]; // +0x84
    uint32_t f_108; // +0x108
};

// Functions
constexpr uint32_t fn_36b1630 = 0x36b1630u; // size=1698 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 44 0F 29 94 24 E0 00 00 00 44 0F 29 8C

} // namespace stalzoner_sdk::sr_gui_layout_mod
