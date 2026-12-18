#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\calldown\runtime.rs
namespace stalzoner_sdk::sr_client_features_calldown_runtime {

struct FeaturesCalldownRuntime {
    uint8_t pad_00[0x6]; // +0x0
    uint8_t f_6; // +0x6
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x258]; // +0x20
    uint64_t f_278; // +0x278
    uint64_t f_280; // +0x280
    uint8_t pad_03[0x20]; // +0x288
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_04[0xb0]; // +0x2b8
    vec128 f_368; // +0x368
    uint64_t f_378; // +0x378
    uint8_t pad_05[0x2c0]; // +0x380
    uint32_t f_640; // +0x640
    uint8_t pad_06[0x4]; // +0x644
    uint64_t f_648; // +0x648
    uint8_t pad_07[0x28]; // +0x650
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_08[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_09[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_a3c700 = 0xa3c700u; // size=4381 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F 84 24 40 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_calldown_runtime
