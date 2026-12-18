#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\window_cursor.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_window_cursor {

struct DevtoolsBridgeWindowCursor {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x4
    uint64_t f_5; // +0x5
    uint8_t pad_02[0x3]; // +0xd
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x190]; // +0x90
    uint32_t f_220; // +0x220
    float f_224; // +0x224
    float f_228; // +0x228
    uint8_t pad_04[0x12c]; // +0x22c
    float f_358; // +0x358
};

// Functions
constexpr uint32_t fn_1513700 = 0x1513700u; // size=4352 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 44 0F 29 8C 24 90 02 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_devtools_bridge_window_cursor
