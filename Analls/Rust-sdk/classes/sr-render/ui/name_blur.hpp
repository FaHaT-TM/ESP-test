#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\ui\name_blur.rs
namespace stalzoner_sdk::sr_render_ui_name_blur {

struct UiNameBlur {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    vec128 f_14; // +0x14
    float f_24; // +0x24
    uint8_t pad_01[0x8]; // +0x28
    float f_30; // +0x30
    float f_34; // +0x34
    uint8_t pad_02[0x8]; // +0x38
    float f_40; // +0x40
    vec128 f_44; // +0x44
    vec128 f_54; // +0x54
    float f_64; // +0x64
    uint8_t pad_03[0x8]; // +0x68
    float f_70; // +0x70
    float f_74; // +0x74
    uint8_t pad_04[0x8]; // +0x78
    float f_80; // +0x80
    float f_84; // +0x84
    uint8_t pad_05[0x8]; // +0x88
    float f_90; // +0x90
    vec128 f_94; // +0x94
};

// Functions
constexpr uint32_t fn_3aabf60 = 0x3aabf60u; // size=2701 AOB: 41 57 41 56 56 57 53 48 81 EC 00 04 00 00 66 44 0F 29 BC 24 F0 03 00 00 66 44 0F 29 B4 24 E0 03

} // namespace stalzoner_sdk::sr_render_ui_name_blur
