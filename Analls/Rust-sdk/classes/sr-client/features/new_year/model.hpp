#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\new_year\model.rs
namespace stalzoner_sdk::sr_client_features_new_year_model {

struct FeaturesNewYearModel {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint8_t f_8; // +0x8
    uint8_t pad_01[0x7]; // +0x9
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint8_t pad_02[0x8]; // +0x58
    vec128 f_60; // +0x60
    uint8_t pad_03[0x40]; // +0x70
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_04[0x38]; // +0xd0
    float f_108; // +0x108
    uint32_t f_10c; // +0x10c
    uint8_t pad_05[0x10]; // +0x110
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_06[0x20]; // +0x150
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_07[0x90]; // +0x180
    uint32_t f_210; // +0x210
    uint8_t pad_08[0x54]; // +0x214
    uint64_t f_268; // +0x268
    uint8_t f_270; // +0x270
    uint8_t pad_09[0x7]; // +0x271
    uint64_t f_278; // +0x278
    vec128 f_280; // +0x280
    vec128 f_290; // +0x290
    vec128 f_2a0; // +0x2a0
    vec128 f_2b0; // +0x2b0
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_10[0x18]; // +0x2c8
    uint64_t f_2e0; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_11[0x70]; // +0x2f8
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint8_t pad_12[0x10]; // +0x378
    uint64_t f_388; // +0x388
    uint8_t pad_13[0x8]; // +0x390
    uint64_t f_398; // +0x398
    uint64_t f_3a0; // +0x3a0
    uint8_t pad_14[0x38]; // +0x3a8
    uint32_t f_3e0; // +0x3e0
    uint8_t pad_15[0x4]; // +0x3e4
    vec128 f_3e8; // +0x3e8
    uint64_t f_3f8; // +0x3f8
    vec128 f_400; // +0x400
    uint8_t pad_16[0x20]; // +0x410
    uint64_t f_430; // +0x430
    uint64_t f_438; // +0x438
    uint8_t pad_17[0x40]; // +0x440
    uint64_t f_480; // +0x480
    uint8_t pad_18[0x74]; // +0x488
    uint32_t f_4fc; // +0x4fc
    uint32_t f_500; // +0x500
    uint8_t pad_19[0x14]; // +0x504
    uint32_t f_518; // +0x518
    uint8_t f_51c; // +0x51c
};

// Functions
constexpr uint32_t fn_10938a0 = 0x10938a0u; // size=12786 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 44 0F 29 84 24 E0 02 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_client_features_new_year_model
