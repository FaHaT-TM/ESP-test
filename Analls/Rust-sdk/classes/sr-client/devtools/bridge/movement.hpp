#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\movement.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_movement {

struct DevtoolsBridgeMovement {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
    uint8_t pad_03[0x1b8]; // +0xd8
    vec128 f_290; // +0x290
    double f_2a0; // +0x2a0
    uint8_t pad_04[0x174]; // +0x2a8
    float f_41c; // +0x41c
};

// Functions
constexpr uint32_t fn_2a45050 = 0x2a45050u; // size=5471 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 48 89 8C 24 80 01 00 00 48 8B 32 83 BE
constexpr uint32_t fn_2a465b0 = 0x2a465b0u; // size=1414 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 28 02 00 00 4C 89 C0 48 89 D3 48 89 CE 48 8D 15 ?? ?? ?? ??
constexpr uint32_t fn_2a46b40 = 0x2a46b40u; // size=8980 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 04 00 00 48 8B 32 48 8B BE 38 78 00 00 48 89 F8

} // namespace stalzoner_sdk::sr_client_devtools_bridge_movement
