#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\net\mod.rs
namespace stalzoner_sdk::sr_client_net_mod {

struct NetMod {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    vec128 f_7; // +0x7
    uint8_t pad_02[0x1]; // +0x17
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    uint32_t f_a8; // +0xa8
    uint8_t pad_03[0x4]; // +0xac
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_04[0x8]; // +0xc8
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
    uint64_t f_100; // +0x100
    vec128 f_108; // +0x108
    vec128 f_118; // +0x118
    uint8_t pad_05[0x20]; // +0x128
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_06[0x20]; // +0x158
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    vec128 f_188; // +0x188
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_07[0x10]; // +0x1f0
    vec128 f_200; // +0x200
    vec128 f_210; // +0x210
    uint8_t pad_08[0x10]; // +0x220
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_09[0xa8]; // +0x248
    vec128 f_2f0; // +0x2f0
    vec128 f_300; // +0x300
    uint32_t f_310; // +0x310
    uint8_t pad_10[0x24]; // +0x314
    uint64_t f_338; // +0x338
    uint8_t pad_11[0x18]; // +0x340
    uint64_t f_358; // +0x358
    uint64_t f_360; // +0x360
    uint64_t f_368; // +0x368
    uint64_t f_370; // +0x370
    uint64_t f_378; // +0x378
    uint64_t f_380; // +0x380
    uint8_t pad_12[0x10]; // +0x388
    uint64_t f_398; // +0x398
    uint8_t pad_13[0x18]; // +0x3a0
    uint32_t f_3b8; // +0x3b8
    uint8_t pad_14[0x1c]; // +0x3bc
    uint32_t f_3d8; // +0x3d8
    uint8_t pad_15[0x4]; // +0x3dc
    uint64_t f_3e0; // +0x3e0
    vec128 f_3e8; // +0x3e8
    uint8_t pad_16[0x1a8]; // +0x3f8
    uint8_t f_5a0; // +0x5a0
};

// Heap globals
constexpr uint32_t g_ptr_4dbb140 = 0x4dbb140u; // val=0x1caa6140080 xrefs=2
constexpr uint32_t g_ptr_4dd8220 = 0x4dd8220u; // val=0x1cad1f23400 xrefs=2
constexpr uint32_t g_ptr_4dd8250 = 0x4dd8250u; // val=0x1cad1f21800 xrefs=1
constexpr uint32_t g_ptr_4dd8280 = 0x4dd8280u; // val=0x1cad1f26c00 xrefs=2
constexpr uint32_t g_ptr_4dd82b0 = 0x4dd82b0u; // val=0x1cad1f25000 xrefs=1
constexpr uint32_t g_ptr_4dd82e0 = 0x4dd82e0u; // val=0x1cad1f2a400 xrefs=2
constexpr uint32_t g_ptr_4dd8310 = 0x4dd8310u; // val=0x1cad1f28800 xrefs=1
constexpr uint32_t g_ptr_4dd8340 = 0x4dd8340u; // val=0x1cad1f2dc00 xrefs=2
constexpr uint32_t g_ptr_4dd8370 = 0x4dd8370u; // val=0x1cad1f2c000 xrefs=1

// Functions
constexpr uint32_t fn_13c58b0 = 0x13c58b0u; // size=2804 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 66 0F 7F B4 24 30 02 00 00 48 89 CE 48
constexpr uint32_t fn_14837f0 = 0x14837f0u; // size=17937 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 05 00 00 0F 29 B4 24 10 05 00 00 48 89 CE 48 8B
constexpr uint32_t fn_1487e10 = 0x1487e10u; // size=2342 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 4C 89 C3 48 89 D6 48 83 B9 B8 01 00 00
constexpr uint32_t fn_148b730 = 0x148b730u; // size=3420 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 80 B9 9F 05 00 00 00 74 16 31 C0 48 81
constexpr uint32_t fn_148c8e0 = 0x148c8e0u; // size=712 AOB: 56 57 53 48 81 EC 10 01 00 00 48 89 D7 80 B9 9F 05 00 00 03 75 32 48 83 3F 00 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_14cdcd0 = 0x14cdcd0u; // size=2943 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 0F 29 B4 24 80 02 00 00 4C 89 C3 48 89
constexpr uint32_t fn_1578110 = 0x1578110u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 38 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_4368b80 = 0x4368b80u; // size=7463 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 94 24 70

} // namespace stalzoner_sdk::sr_client_net_mod
