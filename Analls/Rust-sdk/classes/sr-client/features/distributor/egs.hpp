#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\distributor\egs.rs
namespace stalzoner_sdk::sr_client_features_distributor_egs {

struct FeaturesDistributorEgs {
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
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x8]; // +0x78
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    vec128 f_98; // +0x98
    uint64_t f_a8; // +0xa8
    uint8_t pad_03[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_04[0x8]; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_05[0x8]; // +0x168
    vec128 f_170; // +0x170
    uint64_t f_180; // +0x180
};

// Heap globals
constexpr uint32_t g_ptr_4db8a38 = 0x4db8a38u; // val=0x1caa81cb400 xrefs=3
constexpr uint32_t g_ptr_4dcffe8 = 0x4dcffe8u; // val=0x1cac24ca2c0 xrefs=6

// Functions
constexpr uint32_t fn_2088510 = 0x2088510u; // size=1822 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 60 01 00 00 4C 89 CB 48 89 CE 48 89 D1 4C 89 C2 E8 AD
constexpr uint32_t fn_2088db0 = 0x2088db0u; // size=1138 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 44 0F 7F 9C 24 00 01 00 00 66 44 0F
constexpr uint32_t fn_2089230 = 0x2089230u; // size=1196 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC C8 00 00 00 48 89 CE 89 54 24 3C 85 D2 0F 84 ?? ?? ?? ?? 48
constexpr uint32_t fn_20896e0 = 0x20896e0u; // size=965 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC A8 00 00 00 80 B9 6A 01 00 00 00 0F 85 ?? ?? ?? ?? 48 89 CE
constexpr uint32_t fn_2089c60 = 0x2089c60u; // size=8151 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 66 44 0F 29 84 24 00 02 00 00 66 0F 29

} // namespace stalzoner_sdk::sr_client_features_distributor_egs
