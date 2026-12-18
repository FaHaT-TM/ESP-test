#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\scanner.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_scanner {

struct DevtoolsBridgeScanner {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    float f_2c; // +0x2c
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint32_t f_48; // +0x48
    uint8_t pad_02[0x4]; // +0x4c
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_03[0x10]; // +0x70
    float f_80; // +0x80
    uint8_t pad_04[0x27c]; // +0x84
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_05[0x30]; // +0x310
    uint32_t f_340; // +0x340
    uint8_t pad_06[0x34c]; // +0x344
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_07[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_2a3e8d0 = 0x2a3e8d0u; // size=19498 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 04 00 00 44 0F 29 94 24 20 04 00 00 44 0F 29 8C
constexpr uint32_t fn_2a43500 = 0x2a43500u; // size=6991 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 0A 00 00 48 89 CE 48 8B
constexpr uint32_t fn_2adfd20 = 0x2adfd20u; // size=5143 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 03 00 00 0F 29 BC 24 A0 03 00 00 0F 29 B4 24 90

} // namespace stalzoner_sdk::sr_client_devtools_bridge_scanner
