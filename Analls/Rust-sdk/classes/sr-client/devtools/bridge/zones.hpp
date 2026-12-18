#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\zones.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_zones {

struct DevtoolsBridgeZones {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    uint8_t pad_02[0x10]; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x88]; // +0x90
    uint64_t f_118; // +0x118
};

// Functions
constexpr uint32_t fn_28efc40 = 0x28efc40u; // size=2499 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 84 24 D0 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_devtools_bridge_zones
