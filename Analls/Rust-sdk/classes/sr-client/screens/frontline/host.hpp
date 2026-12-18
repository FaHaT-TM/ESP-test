#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline\host.rs
namespace stalzoner_sdk::sr_client_screens_frontline_host {

struct ScreensFrontlineHost {
    uint8_t pad_00[0x8]; // +0x0
    double f_8; // +0x8
    double f_10; // +0x10
    uint32_t f_18; // +0x18
    uint32_t f_1c; // +0x1c
    uint8_t pad_01[0x25]; // +0x20
    uint32_t f_45; // +0x45
    uint8_t pad_02[0x52f]; // +0x49
    uint64_t f_578; // +0x578
    uint8_t pad_03[0x8]; // +0x580
    uint64_t f_588; // +0x588
    uint64_t f_590; // +0x590
    uint8_t pad_04[0x38]; // +0x598
    uint64_t f_5d0; // +0x5d0
    uint64_t f_5d8; // +0x5d8
    uint8_t pad_05[0x34c]; // +0x5e0
    float f_92c; // +0x92c
};

// Functions
constexpr uint32_t fn_1667d30 = 0x1667d30u; // size=1223 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 44 0F 29 AC 24 B0 00 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_screens_frontline_host
