#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\scanner\fpui_high.rs
namespace stalzoner_sdk::sr_client_screens_scanner_fpui_high {

struct ScreensScannerFpuiHigh {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint32_t f_50; // +0x50
    uint8_t pad_02[0x4]; // +0x54
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x54]; // +0x68
    vec128 f_bc; // +0xbc
    vec128 f_cc; // +0xcc
    uint32_t f_dc; // +0xdc
    uint8_t pad_04[0x8]; // +0xe0
    vec128 f_e8; // +0xe8
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint8_t pad_05[0x168]; // +0x110
    vec128 f_278; // +0x278
    vec128 f_288; // +0x288
    uint8_t pad_06[0x28]; // +0x298
    uint64_t f_2c0; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_07[0x10]; // +0x2d0
    double f_2e0; // +0x2e0
    uint8_t pad_08[0x4]; // +0x2e8
    float f_2ec; // +0x2ec
    uint8_t pad_09[0x28]; // +0x2f0
    uint64_t f_318; // +0x318
    uint64_t f_320; // +0x320
    uint8_t pad_10[0x28]; // +0x328
    vec128 f_350; // +0x350
    uint32_t f_360; // +0x360
    uint8_t pad_11[0xc]; // +0x364
    float f_370; // +0x370
    uint8_t pad_12[0xc]; // +0x374
    vec128 f_380; // +0x380
    uint32_t f_390; // +0x390
    uint8_t pad_13[0x29c]; // +0x394
    uint64_t f_630; // +0x630
    uint64_t f_638; // +0x638
    uint8_t pad_14[0x18]; // +0x640
    double f_658; // +0x658
    uint8_t pad_15[0x18]; // +0x660
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint64_t f_688; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint64_t f_6a0; // +0x6a0
    vec128 f_6a8; // +0x6a8
    uint8_t pad_16[0x26f8]; // +0x6b8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_b7ee60 = 0xb7ee60u; // size=1203 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 08 00 00 4C 89 44 24 48 4C 3B 82 C8 02 00 00 73
constexpr uint32_t fn_b7f320 = 0xb7f320u; // size=1160 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 48 83 7A 10 00 0F 85 ?? ?? ?? ?? 4D 89
constexpr uint32_t fn_cab080 = 0xcab080u; // size=1849 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 29 94 24 D0 03 00 00 44 0F 29 8C
constexpr uint32_t fn_cabb60 = 0xcabb60u; // size=47952 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 84 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 90
constexpr uint32_t fn_cb80f0 = 0xcb80f0u; // size=666 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 89 CF 48 89 CE E8 ?? ?? ?? ?? 80 BE 60 06 00

} // namespace stalzoner_sdk::sr_client_screens_scanner_fpui_high
