#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\trade\fills.rs
namespace stalzoner_sdk::sr_client_screens_trade_fills {

struct ScreensTradeFills {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x2d0]; // +0x18
    uint64_t f_2e8; // +0x2e8
    uint8_t pad_02[0x2c8]; // +0x2f0
    uint64_t f_5b8; // +0x5b8
    uint64_t f_5c0; // +0x5c0
    uint64_t f_5c8; // +0x5c8
};

// Functions
constexpr uint32_t fn_21f5520 = 0x21f5520u; // size=966 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 0F 29 BC 24 F0 00 00 00 0F 29 B4 24 E0
constexpr uint32_t fn_21f5900 = 0x21f5900u; // size=105 AOB: 56 57 53 48 83 EC 30 0F 29 74 24 20 48 8B 81 B8 05 00 00 48 83 78 10 00 75 41 80 B8 58 02 00 00

} // namespace stalzoner_sdk::sr_client_screens_trade_fills
