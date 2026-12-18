#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\auction.rs
namespace stalzoner_sdk::sr_client_features_auction {

struct FeaturesAuction {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_01[0x18]; // +0x50
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x40]; // +0x70
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_03[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_04[0x8]; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint32_t f_f0; // +0xf0
    uint32_t f_f4; // +0xf4
    uint8_t pad_05[0x8]; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_06[0x8]; // +0x110
    vec128 f_118; // +0x118
    vec128 f_128; // +0x128
    uint64_t f_138; // +0x138
    uint8_t pad_07[0x8]; // +0x140
    vec128 f_148; // +0x148
    uint8_t pad_08[0x30]; // +0x158
    uint64_t f_188; // +0x188
    uint32_t f_190; // +0x190
    uint32_t f_194; // +0x194
    uint32_t f_198; // +0x198
};

// Functions
constexpr uint32_t fn_ce12a0 = 0xce12a0u; // size=1804 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC D0 00 00 00 48 89 D7 48 89 8C 24 88 00 00 00 0F 10 02 0F

} // namespace stalzoner_sdk::sr_client_features_auction
