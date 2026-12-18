#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\operations\requests.rs
namespace stalzoner_sdk::sr_client_features_operations_requests {

struct FeaturesOperationsRequests {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
    uint8_t pad_02[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x48
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_04[0x18]; // +0x80
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x50]; // +0xa8
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_06[0x10]; // +0x118
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_07[0xf8]; // +0x140
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint8_t pad_08[0x19c]; // +0x250
    uint64_t f_3ec; // +0x3ec
};

// Functions
constexpr uint32_t fn_8407e0 = 0x8407e0u; // size=4878 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 0F 29 B4 24 00 03 00 00 49 89 D6 48 8B

} // namespace stalzoner_sdk::sr_client_features_operations_requests
