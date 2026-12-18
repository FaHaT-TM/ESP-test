#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\module_workbench\runtime.rs
namespace stalzoner_sdk::sr_client_features_module_workbench_runtime {

struct FeaturesModuleWorkbenchRuntime {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_01[0x4]; // +0x1c
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x10]; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x10]; // +0x68
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x18]; // +0x88
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_05[0x8]; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_06[0x8]; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_07[0x40]; // +0xe0
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_08[0x8]; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_09[0x8]; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_10[0x10]; // +0x180
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_11[0x10]; // +0x1b0
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_12[0x10]; // +0x1d0
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_13[0x18]; // +0x1f8
    uint64_t f_210; // +0x210
    uint8_t pad_14[0x30]; // +0x218
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint8_t pad_15[0xc]; // +0x258
    uint32_t f_264; // +0x264
    uint32_t f_268; // +0x268
    uint32_t f_26c; // +0x26c
    uint8_t pad_16[0x7]; // +0x270
    uint8_t f_277; // +0x277
    uint8_t f_278; // +0x278
};

// Functions
constexpr uint32_t fn_108c160 = 0x108c160u; // size=5566 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 48 89 94 24 C0 00 00 00 48 83 79 10 00
constexpr uint32_t fn_108d720 = 0x108d720u; // size=4041 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 0F 29 B4 24 80 01 00 00 48 8B 71 48 48

} // namespace stalzoner_sdk::sr_client_features_module_workbench_runtime
