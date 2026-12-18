#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\handbook\search.rs
namespace stalzoner_sdk::sr_client_features_handbook_search {

struct FeaturesHandbookSearch {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x20]; // +0x48
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x50]; // +0xa8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_05[0x18]; // +0x108
    uint64_t f_120; // +0x120
};

// Functions
constexpr uint32_t fn_e23ca0 = 0xe23ca0u; // size=4244 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 66 44 0F 7F 84 24 E0 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_features_handbook_search
