#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\weekly.rs
namespace stalzoner_sdk::sr_client_screens_operations_weekly {

struct ScreensOperationsWeekly {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x18]; // +0x20
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x4]; // +0x40
    vec128 f_44; // +0x44
    uint8_t pad_04[0x94]; // +0x54
    vec128 f_e8; // +0xe8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_05[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint8_t pad_06[0x4]; // +0x118
    double f_11c; // +0x11c
    uint8_t pad_07[0x107e]; // +0x124
    uint32_t f_11a2; // +0x11a2
    uint8_t pad_08[0x2f6]; // +0x11a6
    uint32_t f_149c; // +0x149c
    uint8_t pad_09[0x10]; // +0x14a0
    uint64_t f_14b0; // +0x14b0
    uint8_t pad_10[0x18f8]; // +0x14b8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25c46d0 = 0x25c46d0u; // size=1652 AOB: 41 57 41 56 41 55 41 54 56 57 53 B8 70 39 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 48 89 54 24 38
constexpr uint32_t fn_285f360 = 0x285f360u; // size=13796 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 F0 22 00

} // namespace stalzoner_sdk::sr_client_screens_operations_weekly
