#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\waypoints.rs
namespace stalzoner_sdk::sr_client_screens_operations_waypoints {

struct ScreensOperationsWaypoints {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x20
    uint8_t f_28; // +0x28
    uint8_t pad_03[0x7]; // +0x29
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x8]; // +0x68
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    uint32_t f_b0; // +0xb0
    uint32_t f_b4; // +0xb4
    uint32_t f_b8; // +0xb8
    uint32_t f_bc; // +0xbc
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint8_t pad_05[0x4]; // +0x130
    uint32_t f_134; // +0x134
    vec128 f_138; // +0x138
    vec128 f_148; // +0x148
    vec128 f_158; // +0x158
    vec128 f_168; // +0x168
    vec128 f_178; // +0x178
    vec128 f_188; // +0x188
    vec128 f_198; // +0x198
    vec128 f_1a8; // +0x1a8
    vec128 f_1b8; // +0x1b8
    vec128 f_1c8; // +0x1c8
    vec128 f_1d8; // +0x1d8
    vec128 f_1e8; // +0x1e8
    vec128 f_1f8; // +0x1f8
    vec128 f_208; // +0x208
    vec128 f_218; // +0x218
    vec128 f_228; // +0x228
    vec128 f_238; // +0x238
    vec128 f_248; // +0x248
    vec128 f_258; // +0x258
    vec128 f_268; // +0x268
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_06[0x4]; // +0x284
    vec128 f_288; // +0x288
    vec128 f_298; // +0x298
    uint32_t f_2a8; // +0x2a8
    double f_2ac; // +0x2ac
    uint32_t f_2b4; // +0x2b4
    uint32_t f_2b8; // +0x2b8
    uint32_t f_2bc; // +0x2bc
    double f_2c0; // +0x2c0
    uint32_t f_2c8; // +0x2c8
    double f_2cc; // +0x2cc
    uint32_t f_2d4; // +0x2d4
    double f_2d8; // +0x2d8
    uint32_t f_2e0; // +0x2e0
    double f_2e4; // +0x2e4
    uint32_t f_2ec; // +0x2ec
    double f_2f0; // +0x2f0
    uint32_t f_2f8; // +0x2f8
    double f_2fc; // +0x2fc
    uint32_t f_304; // +0x304
    double f_308; // +0x308
    uint32_t f_310; // +0x310
    double f_314; // +0x314
    uint32_t f_31c; // +0x31c
    double f_320; // +0x320
    uint32_t f_328; // +0x328
    uint32_t f_32c; // +0x32c
    uint32_t f_330; // +0x330
    uint32_t f_334; // +0x334
    uint32_t f_338; // +0x338
};

// Functions
constexpr uint32_t fn_1ce7a20 = 0x1ce7a20u; // size=6714 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 05 00 00 0F 29 BC 24 40 05 00 00 0F 29 B4 24 30

} // namespace stalzoner_sdk::sr_client_screens_operations_waypoints
