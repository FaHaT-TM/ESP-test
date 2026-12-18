#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\graph\transform.rs
namespace stalzoner_sdk::sr_anim_graph_transform {

struct GraphTransform {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x10]; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x28]; // +0xa8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_06[0x10]; // +0xe0
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_07[0x70]; // +0x108
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_08[0x30]; // +0x188
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_09[0x70]; // +0x1c8
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_10[0x30]; // +0x248
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint8_t pad_11[0x30]; // +0x288
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_12[0x30]; // +0x2c8
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint8_t pad_13[0x130]; // +0x308
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
};

// Functions
constexpr uint32_t fn_69b960 = 0x69b960u; // size=13646 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 66 44 0F 7F BC 24 40 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_anim_graph_transform
