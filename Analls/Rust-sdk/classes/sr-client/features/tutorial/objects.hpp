#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\tutorial\objects.rs
namespace stalzoner_sdk::sr_client_features_tutorial_objects {

struct FeaturesTutorialObjects {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_01[0x48]; // +0x38
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    vec128 f_c0; // +0xc0
    uint32_t f_d0; // +0xd0
    uint8_t pad_02[0xc]; // +0xd4
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
    uint8_t f_100; // +0x100
    uint8_t pad_03[0x7]; // +0x101
    uint64_t f_108; // +0x108
    uint8_t pad_04[0x40]; // +0x110
    uint8_t f_150; // +0x150
    uint8_t pad_05[0x7]; // +0x151
    uint32_t f_158; // +0x158
    uint8_t pad_06[0x8]; // +0x15c
    uint32_t f_164; // +0x164
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_07[0x38]; // +0x178
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_08[0x208]; // +0x1c0
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    uint8_t pad_09[0x13c]; // +0x3d8
    uint32_t f_514; // +0x514
    uint8_t pad_10[0x178]; // +0x518
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_11[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_12[0x260]; // +0x6b8
    uint64_t f_918; // +0x918
    uint64_t f_920; // +0x920
};

// Functions
constexpr uint32_t fn_28e6bc0 = 0x28e6bc0u; // size=1564 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 80 01 00 00 48 89 D7 48 63 B1 50 B3 00 00 48 83 BA 88
constexpr uint32_t fn_2a905d0 = 0x2a905d0u; // size=4030 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 04 00 00 66 44 0F 7F A4 24 A0 04 00 00 66 44 0F
constexpr uint32_t fn_2b13410 = 0x2b13410u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 39 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_tutorial_objects
