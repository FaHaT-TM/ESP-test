#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\gameobjects\interaction\continuous.rs
namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_continuous {

struct FeaturesGameobjectsInteractionContinuous {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x2
    uint64_t f_5; // +0x5
    uint8_t pad_02[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x8]; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x18]; // +0x88
    uint32_t f_a0; // +0xa0
    uint8_t pad_06[0xb4]; // +0xa4
    uint64_t f_158; // +0x158
    uint8_t pad_07[0xb0]; // +0x160
    uint64_t f_210; // +0x210
    uint8_t pad_08[0xb0]; // +0x218
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_09[0xd8]; // +0x2d8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_10[0x15c]; // +0x3b8
    uint32_t f_514; // +0x514
    uint8_t pad_11[0x160]; // +0x518
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_12[0x2990]; // +0x688
    uint64_t f_3018; // +0x3018
    uint8_t pad_13[0x1c8]; // +0x3020
    uint64_t f_31e8; // +0x31e8
};

// Heap globals
constexpr uint32_t g_ptr_4dcdd18 = 0x4dcdd18u; // val=0x1cab01c3640 xrefs=2

// Functions
constexpr uint32_t fn_97b490 = 0x97b490u; // size=333 AOB: 56 57 53 48 83 EC 40 4C 89 CF 4C 89 C6 48 89 CB 48 83 EB 80 83 BA 00 FB 00 00 02 74 61 48 81 C2
constexpr uint32_t fn_18aead0 = 0x18aead0u; // size=389 AOB: 41 56 56 57 53 48 83 EC 28 4C 89 C7 48 89 CE 48 85 D2 74 24 48 8B 46 18 4C 8B 46 20 48 89 D1 48
constexpr uint32_t fn_250fb20 = 0x250fb20u; // size=134 AOB: 56 48 83 EC 40 48 B8 2B 00 00 00 00 00 00 80 49 39 40 20 73 57 48 89 CE 49 83 C0 48 48 8D 8A E0
constexpr uint32_t fn_250fbd0 = 0x250fbd0u; // size=397 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 70 49 BC 2B 00 00 00 00 00 00 80 4C 39 62 20 0F 83 50
constexpr uint32_t fn_250fe40 = 0x250fe40u; // size=158 AOB: 56 57 48 83 EC 28 48 B8 2B 00 00 00 00 00 00 80 48 39 42 20 73 6E 83 B9 00 FB 00 00 02 74 35 48
constexpr uint32_t fn_250fee0 = 0x250fee0u; // size=484 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC A8 00 00 00 49 BF 2B 00 00 00 00 00 00 80 4C 39 7A 20 0F 83
constexpr uint32_t fn_2510240 = 0x2510240u; // size=985 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 48 B8 2B 00 00 00 00 00 00 80 48 39 42 20 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_2510620 = 0x2510620u; // size=427 AOB: 56 48 83 EC 20 48 B8 2B 00 00 00 00 00 00 80 48 39 42 20 0F 83 ?? ?? ?? ?? 83 B9 00 FB 00 00 02
constexpr uint32_t fn_25107d0 = 0x25107d0u; // size=441 AOB: 56 48 83 EC 20 48 B8 2B 00 00 00 00 00 00 80 48 39 42 20 0F 83 ?? ?? ?? ?? 83 B9 00 FB 00 00 02
constexpr uint32_t fn_2510990 = 0x2510990u; // size=727 AOB: 56 57 53 48 83 EC 50 48 8B 42 20 48 BB 2B 00 00 00 00 00 00 80 48 39 D8 0F 83 ?? ?? ?? ?? 49 B8
constexpr uint32_t fn_2510ca0 = 0x2510ca0u; // size=2429 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 48 89 CE 48 8B 42 20 48 B9 2B 00 00 00
constexpr uint32_t fn_2511620 = 0x2511620u; // size=461 AOB: 56 57 53 48 81 EC D0 00 00 00 4C 89 CF 4D 89 C1 49 89 D0 48 89 CA 4C 89 44 24 40 4C 89 4C 24 48
constexpr uint32_t fn_25117f0 = 0x25117f0u; // size=148 AOB: 56 57 53 48 83 EC 20 48 BB 2B 00 00 00 00 00 00 80 48 39 5A 20 73 63 83 B9 00 FB 00 00 02 74 2C
constexpr uint32_t fn_2511890 = 0x2511890u; // size=14343 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 0F 29 BC 24 30 03 00 00 0F 29 B4 24 20

} // namespace stalzoner_sdk::sr_client_features_gameobjects_interaction_continuous
