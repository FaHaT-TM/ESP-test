#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\post_effects\spectator.rs
namespace stalzoner_sdk::sr_client_features_post_effects_spectator {

struct FeaturesPostEffectsSpectator {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint32_t f_8; // +0x8
    uint32_t f_c; // +0xc
    float f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_03[0x100]; // +0x80
    vec128 f_180; // +0x180
    double f_190; // +0x190
    vec128 f_198; // +0x198
    double f_1a8; // +0x1a8
    double f_1b0; // +0x1b0
    vec128 f_1b8; // +0x1b8
    uint8_t pad_04[0x68]; // +0x1c8
    float f_230; // +0x230
    uint8_t pad_05[0xcc]; // +0x234
    uint64_t f_300; // +0x300
    uint8_t pad_06[0x8]; // +0x308
    vec128 f_310; // +0x310
    double f_320; // +0x320
    vec128 f_328; // +0x328
    double f_338; // +0x338
    double f_340; // +0x340
    vec128 f_348; // +0x348
    uint8_t pad_07[0x298]; // +0x358
    uint64_t f_5f0; // +0x5f0
    uint8_t pad_08[0x38]; // +0x5f8
    vec128 f_630; // +0x630
    uint8_t pad_09[0x2d0]; // +0x640
    uint64_t f_910; // +0x910
    uint8_t pad_10[0x8]; // +0x918
    vec128 f_920; // +0x920
    uint8_t pad_11[0x10]; // +0x930
    vec128 f_940; // +0x940
    uint8_t pad_12[0x48]; // +0x950
    uint64_t f_998; // +0x998
    uint64_t f_9a0; // +0x9a0
    uint8_t pad_13[0x300]; // +0x9a8
    vec128 f_ca8; // +0xca8
    uint8_t pad_14[0x124]; // +0xcb8
    float f_ddc; // +0xddc
    uint8_t pad_15[0x10]; // +0xde0
    float f_df0; // +0xdf0
    uint8_t pad_16[0x2e4]; // +0xdf4
    uint64_t f_10d8; // +0x10d8
    uint8_t pad_17[0x4e8]; // +0x10e0
    uint64_t f_15c8; // +0x15c8
    uint64_t f_15d0; // +0x15d0
    uint8_t pad_18[0x70]; // +0x15d8
    vec128 f_1648; // +0x1648
    uint8_t pad_19[0x16d8]; // +0x1658
    uint64_t f_2d30; // +0x2d30
    uint64_t f_2d38; // +0x2d38
    vec128 f_2d40; // +0x2d40
};

// Functions
constexpr uint32_t fn_f35d70 = 0xf35d70u; // size=38095 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 30
constexpr uint32_t fn_18df7f0 = 0x18df7f0u; // size=700 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 48 89 CE 0F B6 84 24 30 03 00 00 88 44

} // namespace stalzoner_sdk::sr_client_features_post_effects_spectator
