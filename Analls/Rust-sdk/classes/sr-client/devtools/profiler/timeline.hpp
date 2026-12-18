#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\profiler\timeline.rs
namespace stalzoner_sdk::sr_client_devtools_profiler_timeline {

struct DevtoolsProfilerTimeline {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    uint8_t pad_02[0x64]; // +0xa0
    uint32_t f_104; // +0x104
    uint8_t pad_03[0x8]; // +0x108
    uint32_t f_110; // +0x110
    uint32_t f_114; // +0x114
    uint64_t f_118; // +0x118
    uint8_t pad_04[0x8]; // +0x120
    uint64_t f_128; // +0x128
    double f_130; // +0x130
    double f_138; // +0x138
    double f_140; // +0x140
    uint8_t pad_05[0x10]; // +0x148
    uint64_t f_158; // +0x158
    uint8_t pad_06[0x18]; // +0x160
    float f_178; // +0x178
    uint8_t pad_07[0x10]; // +0x17c
    uint32_t f_18c; // +0x18c
    uint32_t f_190; // +0x190
    uint8_t pad_08[0x8c]; // +0x194
    uint32_t f_220; // +0x220
    vec128 f_224; // +0x224
    uint8_t pad_09[0xe8]; // +0x234
    float f_31c; // +0x31c
    uint8_t pad_10[0x4d0]; // +0x320
    uint64_t f_7f0; // +0x7f0
    uint64_t f_7f8; // +0x7f8
};

// Functions
constexpr uint32_t fn_2c7e950 = 0x2c7e950u; // size=4978 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 44 0F 29 BC 24 E0 02 00 00 44 0F 29 B4
constexpr uint32_t fn_2c7fcd0 = 0x2c7fcd0u; // size=10112 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 04 00 00 66 44 0F 29 BC 24 00 04 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_client_devtools_profiler_timeline
