#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\devices\mod.rs
namespace stalzoner_sdk::sr_client_features_devices_mod {

struct FeaturesDevicesMod {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x10]; // +0x18
    uint32_t f_28; // +0x28
    vec128 f_2c; // +0x2c
    uint8_t pad_03[0x5c]; // +0x3c
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_04[0x28]; // +0xb0
    uint64_t f_d8; // +0xd8
    uint8_t pad_05[0x30]; // +0xe0
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_06[0xf0]; // +0x120
    uint64_t f_210; // +0x210
    uint8_t pad_07[0x30]; // +0x218
    uint64_t f_248; // +0x248
    uint8_t pad_08[0x440]; // +0x250
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_09[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_10[0x12d8]; // +0x6b8
    uint64_t f_1990; // +0x1990
    uint64_t f_1998; // +0x1998
    uint8_t pad_11[0x48]; // +0x19a0
    uint64_t f_19e8; // +0x19e8
    uint32_t f_19f0; // +0x19f0
    uint8_t pad_12[0x1bf4]; // +0x19f4
    uint64_t f_35e8; // +0x35e8
    uint64_t f_35f0; // +0x35f0
};

// Functions
constexpr uint32_t fn_2710e10 = 0x2710e10u; // size=693 AOB: 41 56 56 57 55 53 48 81 EC A0 00 00 00 89 54 24 28 48 C1 EA 20 66 89 54 24 2C 83 B9 00 FB 00 00
constexpr uint32_t fn_27114f0 = 0x27114f0u; // size=3788 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 44 0F 29 8C 24 40 01 00 00 66 44 0F 7F
constexpr uint32_t fn_28cd120 = 0x28cd120u; // size=328 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 48 89 D7 48 89 CE 4C 8B 72 10 48 8B 05 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_devices_mod
