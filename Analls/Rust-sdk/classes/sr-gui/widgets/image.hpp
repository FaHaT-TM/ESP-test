#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-gui\src\widgets\image.rs
namespace stalzoner_sdk::sr_gui_widgets_image {

struct WidgetsImage {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    double f_14; // +0x14
    vec128 f_1c; // +0x1c
    uint8_t pad_01[0x4]; // +0x2c
    float f_30; // +0x30
    float f_34; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    float f_48; // +0x48
    uint8_t pad_02[0x4]; // +0x4c
    float f_50; // +0x50
    double f_54; // +0x54
    float f_5c; // +0x5c
    uint8_t pad_03[0x8]; // +0x60
    double f_68; // +0x68
    uint8_t pad_04[0x10]; // +0x70
    vec128 f_80; // +0x80
    float f_90; // +0x90
    float f_94; // +0x94
    float f_98; // +0x98
    uint32_t f_9c; // +0x9c
    float f_a0; // +0xa0
    float f_a4; // +0xa4
    float f_a8; // +0xa8
    float f_ac; // +0xac
    float f_b0; // +0xb0
    float f_b4; // +0xb4
    uint8_t pad_05[0x48]; // +0xb8
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    uint8_t pad_06[0x60]; // +0x120
    vec128 f_180; // +0x180
    vec128 f_190; // +0x190
};

// Functions
constexpr uint32_t fn_36c0c90 = 0x36c0c90u; // size=4069 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 8C 24 90 01 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_gui_widgets_image
