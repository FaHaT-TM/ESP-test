#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\external_images.rs
namespace stalzoner_sdk::sr_client_features_external_images {

struct FeaturesExternalImages {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_03[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_05[0x30]; // +0x78
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_06[0x30]; // +0xb8
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint8_t pad_07[0xfc]; // +0xf4
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_08[0x28]; // +0x200
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint8_t pad_09[0x8]; // +0x238
    vec128 f_240; // +0x240
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint32_t f_260; // +0x260
    uint8_t pad_10[0x4]; // +0x264
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint8_t pad_11[0x10]; // +0x278
    uint64_t f_288; // +0x288
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint64_t f_2a0; // +0x2a0
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_12[0x8]; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    vec128 f_2d0; // +0x2d0
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_13[0x48]; // +0x2f0
    uint64_t f_338; // +0x338
    uint64_t f_340; // +0x340
    uint8_t pad_14[0x88]; // +0x348
    uint64_t f_3d0; // +0x3d0
    uint64_t f_3d8; // +0x3d8
    uint64_t f_3e0; // +0x3e0
    uint64_t f_3e8; // +0x3e8
    uint8_t pad_15[0x4]; // +0x3f0
    uint32_t f_3f4; // +0x3f4
    uint64_t f_3f8; // +0x3f8
    uint64_t f_400; // +0x400
    uint64_t f_408; // +0x408
    vec128 f_410; // +0x410
    vec128 f_420; // +0x420
    vec128 f_430; // +0x430
    uint64_t f_440; // +0x440
    uint64_t f_448; // +0x448
    uint64_t f_450; // +0x450
    uint64_t f_458; // +0x458
    uint8_t pad_16[0xb8]; // +0x460
    uint64_t f_518; // +0x518
    uint8_t pad_17[0x10]; // +0x520
    vec128 f_530; // +0x530
};

// Heap globals
constexpr uint32_t g_ptr_4dcdd10 = 0x4dcdd10u; // val=0x1cac8893220 xrefs=56

// Functions
constexpr uint32_t fn_fd13f0 = 0xfd13f0u; // size=3204 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 66 44 0F 7F 84 24 20 01 00 00 66 0F 7F
constexpr uint32_t fn_114f4c0 = 0x114f4c0u; // size=6977 AOB: 55 41 57 41 56 41 55 41 54 56 57 53 48 81 EC C8 05 00 00 48 8D AC 24 80 00 00 00 0F 29 B5 30 05
constexpr uint32_t fn_12671a0 = 0x12671a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_external_images
