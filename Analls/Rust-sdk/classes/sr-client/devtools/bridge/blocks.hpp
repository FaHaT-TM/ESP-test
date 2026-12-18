#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\blocks.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_blocks {

struct DevtoolsBridgeBlocks {
    uint8_t pad_00[0xc]; // +0x0
    vec128 f_c; // +0xc
    uint8_t pad_01[0x4]; // +0x1c
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_02[0x8]; // +0xa8
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    uint64_t f_d0; // +0xd0
};

// Functions
constexpr uint32_t fn_ee2870 = 0xee2870u; // size=5737 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 29 84 24 D0 03 00 00 66 0F 29

} // namespace stalzoner_sdk::sr_client_devtools_bridge_blocks
