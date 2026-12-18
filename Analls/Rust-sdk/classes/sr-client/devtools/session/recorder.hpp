#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\recorder.rs
namespace stalzoner_sdk::sr_client_devtools_session_recorder {

struct DevtoolsSessionRecorder {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x50]; // +0x28
    uint64_t f_78; // +0x78
    uint8_t pad_02[0x18]; // +0x80
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_03[0x10]; // +0xb0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    uint8_t pad_04[0x8]; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_05[0x10]; // +0x100
    uint64_t f_110; // +0x110
    vec128 f_118; // +0x118
    uint8_t pad_06[0x8]; // +0x128
    vec128 f_130; // +0x130
    uint8_t pad_07[0x8]; // +0x140
    vec128 f_148; // +0x148
    vec128 f_158; // +0x158
    uint8_t pad_08[0x10]; // +0x168
    uint64_t f_178; // +0x178
    uint8_t pad_09[0x8]; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_10[0x10]; // +0x198
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_11[0x10]; // +0x1b8
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_12[0x10]; // +0x1d8
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_13[0x10]; // +0x1f8
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint8_t pad_14[0x10]; // +0x218
    vec128 f_228; // +0x228
    uint32_t f_238; // +0x238
    uint32_t f_23c; // +0x23c
    uint8_t pad_15[0x168]; // +0x240
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_16[0xa88]; // +0x3b8
    uint64_t f_e40; // +0xe40
    uint8_t pad_17[0x10]; // +0xe48
    vec128 f_e58; // +0xe58
    uint32_t f_e68; // +0xe68
    uint32_t f_e6c; // +0xe6c
    uint32_t f_e70; // +0xe70
    uint8_t pad_18[0x4]; // +0xe74
    vec128 f_e78; // +0xe78
    vec128 f_e88; // +0xe88
    vec128 f_e98; // +0xe98
    uint64_t f_ea8; // +0xea8
    vec128 f_eb0; // +0xeb0
    vec128 f_ec0; // +0xec0
};

// Functions
constexpr uint32_t fn_23eaed0 = 0x23eaed0u; // size=1058 AOB: 41 57 41 56 56 57 55 53 48 81 EC 68 0C 00 00 0F 29 B4 24 50 0C 00 00 48 89 D6 48 89 CF 8B 05 A5
constexpr uint32_t fn_23eb660 = 0x23eb660u; // size=463 AOB: 41 56 56 57 55 53 48 81 EC D0 00 00 00 4C 89 CF 4C 89 C3 89 D5 88 54 24 23 4C 89 84 24 90 00 00
constexpr uint32_t fn_23eba80 = 0x23eba80u; // size=2838 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 0F 29 BC 24 F0 01 00 00 0F 29 B4 24 E0
constexpr uint32_t fn_23ec5a0 = 0x23ec5a0u; // size=1078 AOB: 56 57 53 48 81 EC 80 01 00 00 48 89 CE 48 89 94 24 10 01 00 00 4C 89 84 24 18 01 00 00 48 8B 05
constexpr uint32_t fn_255d000 = 0x255d000u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_devtools_session_recorder
