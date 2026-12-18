#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\gui_parity.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_gui_parity {

struct DevtoolsBridgeGuiParity {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_01[0x8]; // +0x60
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_83f950 = 0x83f950u; // size=2230 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 4C 8B 7A 08 48 8B 01 48 8B 00 49 39 C7
constexpr uint32_t fn_8432a0 = 0x8432a0u; // size=2237 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 49 8B 68 28 48 85 ED 7E 1A 48 85 ED 0F

} // namespace stalzoner_sdk::sr_client_devtools_bridge_gui_parity
