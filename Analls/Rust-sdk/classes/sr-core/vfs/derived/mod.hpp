#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\vfs\derived\mod.rs
namespace stalzoner_sdk::sr_core_vfs_derived_mod {

struct VfsDerivedMod {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_02[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x18]; // +0x38
    vec128 f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x60
    vec128 f_68; // +0x68
    uint8_t pad_05[0x8]; // +0x78
    vec128 f_80; // +0x80
    uint8_t pad_06[0x60]; // +0x90
    vec128 f_f0; // +0xf0
    vec128 f_100; // +0x100
    vec128 f_110; // +0x110
    vec128 f_120; // +0x120
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    vec128 f_148; // +0x148
    vec128 f_158; // +0x158
    vec128 f_168; // +0x168
    uint64_t f_178; // +0x178
    vec128 f_180; // +0x180
    vec128 f_190; // +0x190
    vec128 f_1a0; // +0x1a0
};

// Functions
constexpr uint32_t fn_35f4330 = 0x35f4330u; // size=3851 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 4C 89 C7 48 89 D3 48 89 CE 48 8B 05 65

} // namespace stalzoner_sdk::sr_core_vfs_derived_mod
