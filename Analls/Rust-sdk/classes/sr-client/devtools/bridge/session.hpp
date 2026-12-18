#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\session.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_session {

struct DevtoolsBridgeSession {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint8_t pad_02[0x80]; // +0x98
    vec128 f_118; // +0x118
};

// Functions
constexpr uint32_t fn_27914c0 = 0x27914c0u; // size=867 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F B6 05 4E EB 63 02 49 C7 C4 FF FF FF

} // namespace stalzoner_sdk::sr_client_devtools_bridge_session
