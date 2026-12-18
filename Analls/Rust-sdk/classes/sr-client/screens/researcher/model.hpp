#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\researcher\model.rs
namespace stalzoner_sdk::sr_client_screens_researcher_model {

struct ScreensResearcherModel {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_02[0xc]; // +0xc0
    uint32_t f_cc; // +0xcc
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint8_t f_f0; // +0xf0
    uint8_t pad_03[0x7]; // +0xf1
    uint8_t f_f8; // +0xf8
    uint8_t pad_04[0x157]; // +0xf9
    vec128 f_250; // +0x250
    uint64_t f_260; // +0x260
    uint32_t f_268; // +0x268
    uint32_t f_26c; // +0x26c
};

// Functions
constexpr uint32_t fn_1156e20 = 0x1156e20u; // size=489 AOB: 41 56 56 57 55 53 48 81 EC B0 02 00 00 48 89 CE 48 8B 84 24 00 03 00 00 4C 8B B4 C2 D8 00 00 00
constexpr uint32_t fn_1157010 = 0x1157010u; // size=28777 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 15 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 9C 24 40

} // namespace stalzoner_sdk::sr_client_screens_researcher_model
