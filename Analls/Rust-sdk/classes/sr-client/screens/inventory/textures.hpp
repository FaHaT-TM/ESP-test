#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\textures.rs
namespace stalzoner_sdk::sr_client_screens_inventory_textures {

struct ScreensInventoryTextures {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    vec128 f_130; // +0x130
    vec128 f_140; // +0x140
    vec128 f_150; // +0x150
    vec128 f_160; // +0x160
    vec128 f_170; // +0x170
    vec128 f_180; // +0x180
    vec128 f_190; // +0x190
    vec128 f_1a0; // +0x1a0
    vec128 f_1b0; // +0x1b0
    vec128 f_1c0; // +0x1c0
    vec128 f_1d0; // +0x1d0
    vec128 f_1e0; // +0x1e0
    vec128 f_1f0; // +0x1f0
    uint8_t pad_02[0x8]; // +0x200
    uint64_t f_208; // +0x208
    uint8_t pad_03[0x10]; // +0x210
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    vec128 f_230; // +0x230
    vec128 f_240; // +0x240
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint32_t f_260; // +0x260
    uint32_t f_264; // +0x264
    uint32_t f_268; // +0x268
    uint32_t f_26c; // +0x26c
    uint32_t f_270; // +0x270
    uint32_t f_274; // +0x274
    uint32_t f_278; // +0x278
    uint32_t f_27c; // +0x27c
    uint64_t f_280; // +0x280
    uint32_t f_288; // +0x288
};

// Heap globals
constexpr uint32_t g_ptr_4dbcd58 = 0x4dbcd58u; // val=0x1cac81f2f80 xrefs=29

// Functions
constexpr uint32_t fn_29ec370 = 0x29ec370u; // size=1192 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 44 89 CE 4C 89 C5 49 89 D4 48 89 CB 8B
constexpr uint32_t fn_29ec820 = 0x29ec820u; // size=1598 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 4D 89 CE 4C 89 C5 49 89 D5 48 89 CE 44
constexpr uint32_t fn_29ece60 = 0x29ece60u; // size=3201 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 0F 29 BC 24 E0 02 00 00 66 0F 29 B4 24

} // namespace stalzoner_sdk::sr_client_screens_inventory_textures
