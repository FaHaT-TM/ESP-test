#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\screenshot.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_screenshot {

struct DevtoolsBridgeScreenshot {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint32_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x44
    uint32_t f_4c; // +0x4c
    uint32_t f_50; // +0x50
    uint8_t pad_03[0xc]; // +0x54
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x8]; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_05[0x4]; // +0x74
    uint32_t f_78; // +0x78
    uint8_t pad_06[0x4]; // +0x7c
    vec128 f_80; // +0x80
    double f_90; // +0x90
    uint8_t pad_07[0x8]; // +0x98
    uint32_t f_a0; // +0xa0
    uint32_t f_a4; // +0xa4
    uint32_t f_a8; // +0xa8
    uint8_t pad_08[0x4]; // +0xac
    uint32_t f_b0; // +0xb0
    uint8_t pad_09[0x34]; // +0xb4
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_10[0x20]; // +0xf8
    vec128 f_118; // +0x118
    uint8_t pad_11[0x88]; // +0x128
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_12[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
};

// Functions
constexpr uint32_t fn_e12790 = 0xe12790u; // size=1055 AOB: 41 57 41 56 56 57 53 48 81 EC D0 00 00 00 48 89 CE B9 00 02 00 00 BA 80 00 00 00 E8 ?? ?? ?? ??
constexpr uint32_t fn_ed8150 = 0xed8150u; // size=13432 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 31 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 C0
constexpr uint32_t fn_edbfb0 = 0xedbfb0u; // size=13673 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 05 00 00 0F 29 BC 24 00 05 00 00 0F 29 B4 24 F0

} // namespace stalzoner_sdk::sr_client_devtools_bridge_screenshot
