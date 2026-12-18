#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\purse.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_purse {

struct DevtoolsBridgePurse {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_01[0x10]; // +0x50
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x2d48]; // +0x68
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_c36090 = 0xc36090u; // size=6844 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 66 44 0F 7F 94 24 F0 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_devtools_bridge_purse
