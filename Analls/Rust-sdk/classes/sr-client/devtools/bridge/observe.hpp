#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\observe.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_observe {

struct DevtoolsBridgeObserve {
    uint8_t pad_00[0x8]; // +0x0
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_03[0x4]; // +0x2c
    uint32_t f_30; // +0x30
    uint8_t pad_04[0x4c]; // +0x34
    uint64_t f_80; // +0x80
};

// Functions
constexpr uint32_t fn_844790 = 0x844790u; // size=1834 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 49 8B 70 20 48 89 B4 24 D8 00 00 00 48

} // namespace stalzoner_sdk::sr_client_devtools_bridge_observe
