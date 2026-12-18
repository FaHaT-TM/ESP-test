#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\season_pass\runtime.rs
namespace stalzoner_sdk::sr_client_features_season_pass_runtime {

struct FeaturesSeasonPassRuntime {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x20]; // +0x68
    vec128 f_88; // +0x88
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_03[0x20]; // +0xb8
    vec128 f_d8; // +0xd8
    uint8_t pad_04[0x18]; // +0xe8
    vec128 f_100; // +0x100
    uint8_t pad_05[0x18]; // +0x110
    vec128 f_128; // +0x128
    uint64_t f_138; // +0x138
    uint8_t pad_06[0x30]; // +0x140
    uint64_t f_170; // +0x170
    vec128 f_178; // +0x178
    uint64_t f_188; // +0x188
    uint8_t pad_07[0xd]; // +0x190
    uint8_t f_19d; // +0x19d
    uint8_t f_19e; // +0x19e
    uint8_t f_19f; // +0x19f
    uint8_t f_1a0; // +0x1a0
    uint8_t pad_08[0xf]; // +0x1a1
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_09[0x8]; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_10[0x8]; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_11[0x8]; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint8_t pad_12[0x8]; // +0x208
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint8_t pad_13[0x8]; // +0x220
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint8_t pad_14[0x458]; // +0x238
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_15[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_16[0x30b0]; // +0x6b8
    uint64_t f_3768; // +0x3768
    uint64_t f_3770; // +0x3770
    uint8_t pad_17[0x18]; // +0x3778
    uint64_t f_3790; // +0x3790
    uint64_t f_3798; // +0x3798
    uint64_t f_37a0; // +0x37a0
    uint64_t f_37a8; // +0x37a8
    uint64_t f_37b0; // +0x37b0
    uint64_t f_37b8; // +0x37b8
    uint64_t f_37c0; // +0x37c0
    uint64_t f_37c8; // +0x37c8
    uint64_t f_37d0; // +0x37d0
    uint64_t f_37d8; // +0x37d8
    vec128 f_37e0; // +0x37e0
    uint64_t f_37f0; // +0x37f0
    uint8_t pad_18[0x20]; // +0x37f8
    uint64_t f_3818; // +0x3818
};

// Functions
constexpr uint32_t fn_151cc10 = 0x151cc10u; // size=10988 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 49 89 CD 48 8B 3A 80 B9 BA 49 01 00 00
constexpr uint32_t fn_1576f30 = 0x1576f30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 56 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_season_pass_runtime
