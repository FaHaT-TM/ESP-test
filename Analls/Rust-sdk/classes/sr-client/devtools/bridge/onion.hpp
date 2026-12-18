#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\onion.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_onion {

struct DevtoolsBridgeOnion {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    vec128 f_c; // +0xc
    uint32_t f_1c; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint32_t f_60; // +0x60
    uint8_t pad_01[0x4]; // +0x64
    uint64_t f_68; // +0x68
    uint8_t pad_02[0x28]; // +0x70
    double f_98; // +0x98
};

// Functions
constexpr uint32_t fn_15167b0 = 0x15167b0u; // size=4940 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 04 00 00 66 0F 29 B4 24 50 04 00 00 4C 89 CE 4D

} // namespace stalzoner_sdk::sr_client_devtools_bridge_onion
