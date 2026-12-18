#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\scanner\block_breaker.rs
namespace stalzoner_sdk::sr_client_screens_scanner_block_breaker {

struct ScreensScannerBlockBreaker {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    double f_10; // +0x10
    double f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    double f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x18]; // +0x90
    double f_a8; // +0xa8
    double f_b0; // +0xb0
    double f_b8; // +0xb8
    double f_c0; // +0xc0
    uint32_t f_c8; // +0xc8
    uint8_t pad_04[0x2c]; // +0xcc
    uint32_t f_f8; // +0xf8
    uint32_t f_fc; // +0xfc
    uint32_t f_100; // +0x100
};

// Functions
constexpr uint32_t fn_33da630 = 0x33da630u; // size=5811 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 44 0F 29 BC 24 E0 00 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_screens_scanner_block_breaker
