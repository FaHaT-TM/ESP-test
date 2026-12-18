#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\look.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_look {

struct DevtoolsBridgeLook {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_01[0x8]; // +0x50
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
};

// Functions
constexpr uint32_t fn_1514800 = 0x1514800u; // size=7306 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 03 00 00 44 0F 29 84 24 90 03 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_client_devtools_bridge_look
