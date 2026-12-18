#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\main.rs
namespace stalzoner_sdk::sr_client_main {

struct Main {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x2]; // +0x38
    uint32_t f_3a; // +0x3a
    uint8_t pad_04[0xa]; // +0x3e
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_05[0x30]; // +0x58
    uint64_t f_88; // +0x88
    uint8_t pad_06[0x60]; // +0x90
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_07[0x48]; // +0x100
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_08[0x10]; // +0x158
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_09[0x10]; // +0x178
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_10[0x8]; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_11[0x10]; // +0x1b8
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_12[0x1d0]; // +0x1d8
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_13[0x30]; // +0x3b8
    uint64_t f_3e8; // +0x3e8
    uint32_t f_3f0; // +0x3f0
    uint8_t pad_14[0x14]; // +0x3f4
    uint64_t f_408; // +0x408
    uint64_t f_410; // +0x410
    uint8_t pad_15[0x10]; // +0x418
    uint64_t f_428; // +0x428
    uint64_t f_430; // +0x430
    uint8_t pad_16[0x60]; // +0x438
    uint64_t f_498; // +0x498
    uint8_t pad_17[0x30]; // +0x4a0
    uint64_t f_4d0; // +0x4d0
    uint64_t f_4d8; // +0x4d8
    uint8_t pad_18[0x130]; // +0x4e0
    uint64_t f_610; // +0x610
    uint64_t f_618; // +0x618
    uint8_t pad_19[0x10]; // +0x620
    uint64_t f_630; // +0x630
    uint64_t f_638; // +0x638
    uint8_t pad_20[0x530]; // +0x640
    uint64_t f_b70; // +0xb70
    uint64_t f_b78; // +0xb78
    uint8_t pad_21[0x10]; // +0xb80
    uint64_t f_b90; // +0xb90
    uint64_t f_b98; // +0xb98
};

// Heap globals
constexpr uint32_t g_ptr_4db6a30 = 0x4db6a30u; // val=0x1caa2d93998 xrefs=3
constexpr uint32_t g_ptr_4dc0720 = 0x4dc0720u; // val=0x1caa6140040 xrefs=2

// Functions
constexpr uint32_t fn_23840d0 = 0x23840d0u; // size=1315 AOB: 41 57 41 56 56 57 53 48 81 EC 70 05 00 00 83 B9 08 37 01 00 FE 0F 84 ?? ?? ?? ?? 0F B7 81 18 3A
constexpr uint32_t fn_23ace30 = 0x23ace30u; // size=14814 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 58 5D 01 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 84 24 40
constexpr uint32_t fn_23b0930 = 0x23b0930u; // size=1855 AOB: 41 57 41 56 56 57 53 48 81 EC 30 08 00 00 48 89 CE 48 8D 0D ?? ?? ?? ?? BA 04 00 00 00 E8 0E FB

} // namespace stalzoner_sdk::sr_client_main
