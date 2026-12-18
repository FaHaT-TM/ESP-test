#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\paint.rs
namespace stalzoner_sdk::sr_client_screens_inventory_paint {

struct ScreensInventoryPaint {
    uint8_t pad_00[0x6]; // +0x0
    uint8_t f_6; // +0x6
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint8_t pad_02[0x8]; // +0x48
    vec128 f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x60
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    uint8_t pad_04[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_05[0x8]; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_06[0x28]; // +0xe0
    uint32_t f_108; // +0x108
    uint8_t pad_07[0x4]; // +0x10c
    uint64_t f_110; // +0x110
    uint8_t pad_08[0xa8]; // +0x118
    uint32_t f_1c0; // +0x1c0
    vec128 f_1c4; // +0x1c4
    uint8_t pad_09[0x14]; // +0x1d4
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_10[0x48]; // +0x1f0
    uint32_t f_238; // +0x238
    uint8_t pad_11[0x2c]; // +0x23c
    uint32_t f_268; // +0x268
    uint8_t pad_12[0xc]; // +0x26c
    uint32_t f_278; // +0x278
    uint32_t f_27c; // +0x27c
    uint8_t pad_13[0x60]; // +0x280
    vec128 f_2e0; // +0x2e0
    uint8_t pad_14[0x1098]; // +0x2f0
    uint64_t f_1388; // +0x1388
};

// Functions
constexpr uint32_t fn_1f5df80 = 0x1f5df80u; // size=424 AOB: 56 57 53 48 81 EC D0 00 00 00 48 B8 FF FF FF FF FF FF FF 7F 48 8B 31 48 8B 4E 10 48 39 C1 0F 83
constexpr uint32_t fn_1f5e130 = 0x1f5e130u; // size=424 AOB: 56 57 53 48 81 EC D0 00 00 00 48 B8 FF FF FF FF FF FF FF 7F 48 8B 31 48 8B 4E 10 48 39 C1 0F 83
constexpr uint32_t fn_1f5e2e0 = 0x1f5e2e0u; // size=590 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC F0 00 00 00 48 B8 FF FF FF FF FF FF FF 7F 4C 8B 31 49
constexpr uint32_t fn_1f5e530 = 0x1f5e530u; // size=625 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? B8 FF FF FF FF FF FF FF 7F 4C 8B 39
constexpr uint32_t fn_21194e0 = 0x21194e0u; // size=7618 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 66 44 0F 7F A4 24 F0 01 00 00 66 44 0F
constexpr uint32_t fn_211b2b0 = 0x211b2b0u; // size=905 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 80 00 00 00 44 0F 29 44 24 70 0F 29 7C 24 60 0F 29 74 24
constexpr uint32_t fn_211bca0 = 0x211bca0u; // size=2150 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 44 0F 29 A4 24 A0 01 00 00 44 0F 29 9C

} // namespace stalzoner_sdk::sr_client_screens_inventory_paint
