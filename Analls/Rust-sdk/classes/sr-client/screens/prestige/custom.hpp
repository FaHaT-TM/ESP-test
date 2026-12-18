#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\prestige\custom.rs
namespace stalzoner_sdk::sr_client_screens_prestige_custom {

struct ScreensPrestigeCustom {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_03[0x10]; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_04[0x8]; // +0xa0
    uint32_t f_a8; // +0xa8
    uint8_t pad_05[0x70]; // +0xac
    uint32_t f_11c; // +0x11c
    uint32_t f_120; // +0x120
    uint32_t f_124; // +0x124
    uint32_t f_128; // +0x128
    uint32_t f_12c; // +0x12c
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_06[0x84]; // +0x158
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_07[0x40]; // +0x1e0
    double f_220; // +0x220
    float f_228; // +0x228
    uint32_t f_22c; // +0x22c
    uint64_t f_230; // +0x230
    uint8_t pad_08[0x8]; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_09[0x88]; // +0x248
    uint64_t f_2d0; // +0x2d0
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_10[0x38]; // +0x2e0
    uint64_t f_318; // +0x318
    uint64_t f_320; // +0x320
    uint32_t f_328; // +0x328
    uint32_t f_32c; // +0x32c
    double f_330; // +0x330
    uint64_t f_338; // +0x338
    uint64_t f_340; // +0x340
    uint8_t pad_11[0x10]; // +0x348
    uint64_t f_358; // +0x358
    uint64_t f_360; // +0x360
    uint8_t pad_12[0x8]; // +0x368
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint8_t pad_13[0x8]; // +0x380
    uint64_t f_388; // +0x388
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint32_t f_3a0; // +0x3a0
    uint32_t f_3a4; // +0x3a4
    uint32_t f_3a8; // +0x3a8
};

// Functions
constexpr uint32_t fn_3315860 = 0x3315860u; // size=9392 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 09 00 00 66 44 0F 7F 8C 24 F0 08 00 00 66 44 0F
constexpr uint32_t fn_3317e40 = 0x3317e40u; // size=601 AOB: 56 57 55 53 48 81 EC B8 00 00 00 48 89 D7 48 89 CE 4D 85 C9 74 44 4C 89 84 24 A0 00 00 00 4C 89
constexpr uint32_t fn_35bf290 = 0x35bf290u; // size=2897 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 44 0F 29 44 24 70 0F 29 7C 24 60 0F 29

} // namespace stalzoner_sdk::sr_client_screens_prestige_custom
