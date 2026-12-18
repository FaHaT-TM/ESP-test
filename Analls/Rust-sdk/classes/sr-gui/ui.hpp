#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\ui.rs
namespace stalzoner_sdk::sr_gui_ui {

struct Ui {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    float f_8; // +0x8
    float f_c; // +0xc
    float f_10; // +0x10
    uint32_t f_14; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x120]; // +0x60
    uint32_t f_180; // +0x180
};

// Functions
constexpr uint32_t fn_8456f0 = 0x8456f0u; // size=723 AOB: 41 56 56 57 55 53 48 83 EC 70 0F 29 7C 24 60 0F 29 74 24 50 4C 89 C7 49 89 D6 48 89 CE 45 8B 00
constexpr uint32_t fn_87a2c0 = 0x87a2c0u; // size=652 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 89 CE F6 42 08 01 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_2a0c560 = 0x2a0c560u; // size=695 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 44 0F 7F 44 24 50 66 0F 7F 7C 24 40 0F 29 74

} // namespace stalzoner_sdk::sr_gui_ui
