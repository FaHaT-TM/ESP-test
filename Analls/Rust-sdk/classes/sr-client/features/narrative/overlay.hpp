#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\narrative\overlay.rs
namespace stalzoner_sdk::sr_client_features_narrative_overlay {

struct FeaturesNarrativeOverlay {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint64_t f_1c; // +0x1c
    uint32_t f_24; // +0x24
    uint32_t f_28; // +0x28
    uint32_t f_2c; // +0x2c
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint32_t f_50; // +0x50
    uint32_t f_54; // +0x54
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x148]; // +0x68
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint32_t f_1c8; // +0x1c8
    uint8_t pad_03[0x4]; // +0x1cc
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_04[0x24]; // +0x1e8
    uint32_t f_20c; // +0x20c
    uint8_t pad_05[0x68]; // +0x210
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_06[0x92c]; // +0x284
    vec128 f_bb0; // +0xbb0
    uint8_t pad_07[0x1218]; // +0xbc0
    vec128 f_1dd8; // +0x1dd8
    vec128 f_1de8; // +0x1de8
    uint32_t f_1df8; // +0x1df8
    uint8_t pad_08[0x14]; // +0x1dfc
    vec128 f_1e10; // +0x1e10
    vec128 f_1e20; // +0x1e20
    uint32_t f_1e30; // +0x1e30
    uint8_t pad_09[0x10]; // +0x1e34
    vec128 f_1e44; // +0x1e44
    uint8_t pad_10[0x2ac]; // +0x1e54
    uint64_t f_2100; // +0x2100
    uint64_t f_2108; // +0x2108
    vec128 f_2110; // +0x2110
    vec128 f_2120; // +0x2120
    uint8_t pad_11[0xc]; // +0x2130
    uint32_t f_213c; // +0x213c
    uint8_t pad_12[0x148]; // +0x2140
    vec128 f_2288; // +0x2288
    vec128 f_2298; // +0x2298
    uint8_t pad_13[0xc]; // +0x22a8
    uint32_t f_22b4; // +0x22b4
    uint8_t pad_14[0x148]; // +0x22b8
    uint64_t f_2400; // +0x2400
    uint64_t f_2408; // +0x2408
    uint64_t f_2410; // +0x2410
    uint64_t f_2418; // +0x2418
    uint64_t f_2420; // +0x2420
    uint32_t f_2428; // +0x2428
    uint8_t pad_15[0x8]; // +0x242c
    uint32_t f_2434; // +0x2434
    uint64_t f_2438; // +0x2438
    uint32_t f_2440; // +0x2440
    uint32_t f_2444; // +0x2444
    uint64_t f_2448; // +0x2448
    uint64_t f_2450; // +0x2450
    vec128 f_2458; // +0x2458
    vec128 f_2468; // +0x2468
    vec128 f_2478; // +0x2478
    vec128 f_2488; // +0x2488
    vec128 f_2498; // +0x2498
    uint64_t f_24a8; // +0x24a8
    uint64_t f_24b0; // +0x24b0
    uint64_t f_24b8; // +0x24b8
    uint64_t f_24c0; // +0x24c0
    uint64_t f_24c8; // +0x24c8
    uint64_t f_24d0; // +0x24d0
    uint32_t f_24d8; // +0x24d8
    uint32_t f_24dc; // +0x24dc
    uint32_t f_24e0; // +0x24e0
    uint32_t f_24e4; // +0x24e4
    uint64_t f_24e8; // +0x24e8
    uint32_t f_24f0; // +0x24f0
    uint32_t f_24f4; // +0x24f4
    uint64_t f_24f8; // +0x24f8
    uint64_t f_2500; // +0x2500
    uint32_t f_2508; // +0x2508
    uint8_t pad_16[0x14]; // +0x250c
    uint64_t f_2520; // +0x2520
    uint64_t f_2528; // +0x2528
    uint64_t f_2530; // +0x2530
    uint32_t f_2538; // +0x2538
    uint8_t pad_17[0xc]; // +0x253c
    uint64_t f_2548; // +0x2548
    uint64_t f_2550; // +0x2550
    uint8_t pad_18[0x1dc]; // +0x2558
    vec128 f_2734; // +0x2734
};

// Functions
constexpr uint32_t fn_24076c0 = 0x24076c0u; // size=1654 AOB: 41 57 41 56 41 54 56 57 55 53 B8 50 85 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CE 4C 89 C7 48 89 D3
constexpr uint32_t fn_2408370 = 0x2408370u; // size=7145 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0C 00 00 44 0F 29 8C 24 80 0C 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_features_narrative_overlay
