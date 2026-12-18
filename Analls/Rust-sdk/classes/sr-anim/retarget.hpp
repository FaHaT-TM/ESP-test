#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\retarget.rs
namespace stalzoner_sdk::sr_anim_retarget {

struct Retarget {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x18
    float f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x4]; // +0x30
    float f_34; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    float f_58; // +0x58
    uint8_t pad_04[0x24]; // +0x5c
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x30]; // +0x90
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_06[0x70]; // +0xd0
    uint64_t f_140; // +0x140
};

// Functions
constexpr uint32_t fn_731390 = 0x731390u; // size=4554 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 44 0F 29 BC 24 30 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_anim_retarget
