#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\occlusion.rs
namespace stalzoner_sdk::sr_render_terrain_occlusion {

struct TerrainOcclusion {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_03[0x98]; // +0x50
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_04[0x68]; // +0xf8
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint8_t pad_05[0x8]; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_06[0x8]; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint32_t f_1a0; // +0x1a0
    uint8_t pad_07[0x4]; // +0x1a4
    uint32_t f_1a8; // +0x1a8
    uint8_t pad_08[0x4]; // +0x1ac
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_09[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_10[0x10]; // +0x1d0
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_11[0x238]; // +0x1e8
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
};

// Functions
constexpr uint32_t fn_396cd30 = 0x396cd30u; // size=540 AOB: 41 56 56 57 53 48 83 EC 28 48 83 FA 02 0F 82 ?? ?? ?? ?? 49 8B 00 4C 8B 49 08 4C 8B 18 49 8B 43
constexpr uint32_t fn_396f200 = 0x396f200u; // size=322 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 4C 89 C7 48 89 D6 4C 8B AC 24 90 00 00 00 49 83 F9
constexpr uint32_t fn_3971860 = 0x3971860u; // size=360 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 49 89 D3 49 D1 EB 49 01 D3 0F 84 ?? ?? ?? ?? 4D 8B 00 EB
constexpr uint32_t fn_397a610 = 0x397a610u; // size=1333 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 D6 48 89 CB 4C 8B A4 24 B0 00 00 00 48 83
constexpr uint32_t fn_3984070 = 0x3984070u; // size=742 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 4C 89 CF 4D 89 C6 48 89 D6 48 89 CB 48
constexpr uint32_t fn_3984920 = 0x3984920u; // size=3430 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 0F 29 B4 24 70 01 00 00 4C 89 84 24 98
constexpr uint32_t fn_3986150 = 0x3986150u; // size=1867 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 0F 29 B4 24 C0 00 00 00 48 89 94 24 90
constexpr uint32_t fn_3996fe0 = 0x3996fe0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4A 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_terrain_occlusion
