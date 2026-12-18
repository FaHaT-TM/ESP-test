#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\reporting\mail.rs
namespace stalzoner_sdk::sr_client_features_reporting_mail {

struct FeaturesReportingMail {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x80]; // +0x58
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint32_t f_100; // +0x100
    uint8_t pad_05[0x8]; // +0x104
    uint32_t f_10c; // +0x10c
    uint8_t pad_06[0x38]; // +0x110
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    vec128 f_1b0; // +0x1b0
    vec128 f_1c0; // +0x1c0
    vec128 f_1d0; // +0x1d0
    vec128 f_1e0; // +0x1e0
    uint8_t f_1f0; // +0x1f0
    uint8_t pad_07[0x7]; // +0x1f1
    uint64_t f_1f8; // +0x1f8
    vec128 f_200; // +0x200
    vec128 f_210; // +0x210
    vec128 f_220; // +0x220
    vec128 f_230; // +0x230
    uint8_t f_240; // +0x240
    uint8_t pad_08[0x7]; // +0x241
    uint64_t f_248; // +0x248
    uint32_t f_250; // +0x250
    uint8_t pad_09[0x4]; // +0x254
    uint32_t f_258; // +0x258
    uint32_t f_25c; // +0x25c
    uint8_t f_260; // +0x260
    uint8_t pad_10[0xb]; // +0x261
    uint32_t f_26c; // +0x26c
    uint8_t pad_11[0x48]; // +0x270
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
};

// Functions
constexpr uint32_t fn_2799660 = 0x2799660u; // size=2299 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 83 B9 08 37 01 00 FE 75 07 31 DB E9 4F

} // namespace stalzoner_sdk::sr_client_features_reporting_mail
