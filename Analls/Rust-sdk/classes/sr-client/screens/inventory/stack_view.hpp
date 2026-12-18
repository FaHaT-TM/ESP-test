#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\stack_view.rs
namespace stalzoner_sdk::sr_client_screens_inventory_stack_view {

struct ScreensInventoryStackView {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint32_t f_98; // +0x98
    uint32_t f_9c; // +0x9c
    uint8_t pad_02[0x10]; // +0xa0
    uint64_t f_b0; // +0xb0
    uint32_t f_b8; // +0xb8
    uint8_t f_bc; // +0xbc
    uint8_t pad_03[0x3]; // +0xbd
    uint64_t f_c0; // +0xc0
    uint8_t pad_04[0x8]; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_05[0x54]; // +0xd8
    uint32_t f_12c; // +0x12c
    uint8_t pad_06[0x4]; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_07[0x10]; // +0x138
    vec128 f_148; // +0x148
    vec128 f_158; // +0x158
    vec128 f_168; // +0x168
    vec128 f_178; // +0x178
    vec128 f_188; // +0x188
    vec128 f_198; // +0x198
    uint8_t pad_08[0x8]; // +0x1a8
    vec128 f_1b0; // +0x1b0
    vec128 f_1c0; // +0x1c0
    vec128 f_1d0; // +0x1d0
    vec128 f_1e0; // +0x1e0
    vec128 f_1f0; // +0x1f0
    uint8_t pad_09[0x8]; // +0x200
    uint64_t f_208; // +0x208
    vec128 f_210; // +0x210
    vec128 f_220; // +0x220
    vec128 f_230; // +0x230
    uint32_t f_240; // +0x240
    uint8_t pad_10[0x4]; // +0x244
    uint64_t f_248; // +0x248
    uint8_t pad_11[0xf78]; // +0x250
    uint64_t f_11c8; // +0x11c8
    uint8_t pad_12[0x68]; // +0x11d0
    uint64_t f_1238; // +0x1238
    uint64_t f_1240; // +0x1240
};

// Heap globals
constexpr uint32_t g_ptr_4dcdd28 = 0x4dcdd28u; // val=0x1caa61a0500 xrefs=14

// Functions
constexpr uint32_t fn_16f5de0 = 0x16f5de0u; // size=4039 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 06 00 00 66 44 0F 7F 84 24 50 06 00 00 0F 29 BC
constexpr uint32_t fn_16fa0f0 = 0x16fa0f0u; // size=1572 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 66 0F 7F 74 24 40 48 89 D6 48 89 CF 4D 85 C9 0F
constexpr uint32_t fn_189f430 = 0x189f430u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 5B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_189f4e0 = 0x189f4e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 5D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_189f590 = 0x189f590u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 5D 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_189f640 = 0x189f640u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 5D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_inventory_stack_view
