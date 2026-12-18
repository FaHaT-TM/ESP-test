#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\trade\panels.rs
namespace stalzoner_sdk::sr_client_screens_trade_panels {

struct ScreensTradePanels {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    vec128 f_78; // +0x78
    vec128 f_88; // +0x88
    vec128 f_98; // +0x98
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    uint32_t f_e8; // +0xe8
    uint8_t pad_02[0x4]; // +0xec
    vec128 f_f0; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    uint8_t pad_03[0x10]; // +0x120
    uint32_t f_130; // +0x130
    uint8_t pad_04[0x14]; // +0x134
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_05[0x8]; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_06[0x8]; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_07[0x8]; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_08[0x8]; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_09[0x10]; // +0x1b8
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_10[0xc]; // +0x1d8
    uint8_t f_1e4; // +0x1e4
    vec128 f_1e5; // +0x1e5
    vec128 f_1f5; // +0x1f5
    uint8_t f_205; // +0x205
    vec128 f_206; // +0x206
    vec128 f_216; // +0x216
    uint32_t f_226; // +0x226
    uint8_t pad_11[0x6]; // +0x22a
    uint64_t f_230; // +0x230
    uint8_t pad_12[0x4]; // +0x238
    uint32_t f_23c; // +0x23c
    uint8_t pad_13[0x4]; // +0x240
    uint32_t f_244; // +0x244
    uint8_t pad_14[0x4]; // +0x248
    uint32_t f_24c; // +0x24c
    uint8_t pad_15[0x2b60]; // +0x250
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25de660 = 0x25de660u; // size=441 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 80 00 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF
constexpr uint32_t fn_25de820 = 0x25de820u; // size=6287 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 8B 40 10 49 BF FF
constexpr uint32_t fn_25e00b0 = 0x25e00b0u; // size=3163 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 8B 7A 20 49 8B 47
constexpr uint32_t fn_25e0d10 = 0x25e0d10u; // size=195 AOB: 41 56 56 57 53 48 83 EC 38 4C 8B 71 10 48 B8 FF FF FF FF FF FF FF 7F 49 39 C6 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_2878810 = 0x2878810u; // size=27791 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 34 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 C0 34
constexpr uint32_t fn_287f4a0 = 0x287f4a0u; // size=2318 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 80 00 00 00 0F 29 74 24 70 89 D0 25 00 00 FF FF 3D 00 00

} // namespace stalzoner_sdk::sr_client_screens_trade_panels
