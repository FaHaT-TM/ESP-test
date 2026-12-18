#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\scanner\fpui_middle.rs
namespace stalzoner_sdk::sr_client_screens_scanner_fpui_middle {

struct ScreensScannerFpuiMiddle {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint8_t pad_02[0x250]; // +0x40
    float f_290; // +0x290
    uint8_t pad_03[0x34]; // +0x294
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_04[0x10]; // +0x2d0
    double f_2e0; // +0x2e0
    uint8_t pad_05[0x4]; // +0x2e8
    uint32_t f_2ec; // +0x2ec
    uint8_t pad_06[0x10]; // +0x2f0
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_07[0x8]; // +0x310
    uint64_t f_318; // +0x318
    uint8_t pad_08[0x30]; // +0x320
    uint32_t f_350; // +0x350
    uint8_t pad_09[0x1c]; // +0x354
    float f_370; // +0x370
    uint8_t pad_10[0x10]; // +0x374
    float f_384; // +0x384
    uint8_t pad_11[0x2d0]; // +0x388
    double f_658; // +0x658
    uint8_t pad_12[0x18]; // +0x660
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
};

// Functions
constexpr uint32_t fn_1772f10 = 0x1772f10u; // size=3509 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 C0 1B 00
constexpr uint32_t fn_1852630 = 0x1852630u; // size=1826 AOB: 56 57 53 48 83 EC 70 8D 42 FF 83 F8 0C 0F 87 ?? ?? ?? ?? 48 8D 15 ?? ?? ?? ?? 48 63 04 82 48 01
constexpr uint32_t fn_18546c0 = 0x18546c0u; // size=1294 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 20 0B 00 00 48 89 CE 48 81 C2 40 06 00 00 48 89 94 24
constexpr uint32_t fn_189fa60 = 0x189fa60u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 93 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_189fb10 = 0x189fb10u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 7B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_189fbc0 = 0x189fbc0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 71 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_scanner_fpui_middle
