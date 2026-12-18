#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social.rs
namespace stalzoner_sdk::sr_client_screens_social {

struct ScreensSocial {
    uint8_t pad_00[0x10]; // +0x0
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x38]; // +0x70
    uint64_t f_a8; // +0xa8
    uint8_t pad_03[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_04[0x8]; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint32_t f_e8; // +0xe8
    uint8_t pad_05[0x4]; // +0xec
    uint64_t f_f0; // +0xf0
    uint8_t pad_06[0x48]; // +0xf8
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    vec128 f_158; // +0x158
    vec128 f_168; // +0x168
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    vec128 f_188; // +0x188
    vec128 f_198; // +0x198
    uint64_t f_1a8; // +0x1a8
    uint8_t f_1b0; // +0x1b0
    uint8_t pad_07[0x7]; // +0x1b1
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_08[0x8]; // +0x1e0
    uint32_t f_1e8; // +0x1e8
    uint8_t pad_09[0x4]; // +0x1ec
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_10[0x8]; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    vec128 f_218; // +0x218
    vec128 f_228; // +0x228
    vec128 f_238; // +0x238
    uint8_t pad_11[0x40]; // +0x248
    uint64_t f_288; // +0x288
    vec128 f_290; // +0x290
    uint64_t f_2a0; // +0x2a0
    vec128 f_2a8; // +0x2a8
    uint8_t pad_12[0x30]; // +0x2b8
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint64_t f_2f8; // +0x2f8
    uint64_t f_300; // +0x300
    uint8_t pad_13[0x10]; // +0x308
    uint8_t f_318; // +0x318
    uint8_t f_319; // +0x319
    uint8_t pad_14[0xce]; // +0x31a
    uint64_t f_3e8; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint8_t pad_15[0x30]; // +0x3f8
    uint64_t f_428; // +0x428
    uint64_t f_430; // +0x430
    uint64_t f_438; // +0x438
    uint8_t pad_16[0x8]; // +0x440
    uint64_t f_448; // +0x448
    uint8_t pad_17[0x8]; // +0x450
    uint64_t f_458; // +0x458
    uint64_t f_460; // +0x460
    uint64_t f_468; // +0x468
    uint64_t f_470; // +0x470
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint32_t f_488; // +0x488
    uint8_t pad_18[0x4]; // +0x48c
    uint64_t f_490; // +0x490
    uint64_t f_498; // +0x498
};

// Functions
constexpr uint32_t fn_2f4eb20 = 0x2f4eb20u; // size=707 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 48 89 CF 48 83 B9 F0 00 00 00 0B 73 4B
constexpr uint32_t fn_2f4f2e0 = 0x2f4f2e0u; // size=4318 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 66 0F 7F B4 24 60 01 00 00 4C 89 CB 4C

} // namespace stalzoner_sdk::sr_client_screens_social
