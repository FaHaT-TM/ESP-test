#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\terrain\gpu.rs
namespace stalzoner_sdk::sr_render_terrain_gpu {

struct TerrainGpu {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_02[0x4]; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_04[0x4]; // +0x74
    uint32_t f_78; // +0x78
    uint8_t pad_05[0xc]; // +0x7c
    double f_88; // +0x88
    uint8_t pad_06[0x30]; // +0x90
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_07[0x18]; // +0xd0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_08[0x28]; // +0x118
    uint64_t f_140; // +0x140
    uint8_t pad_09[0x68]; // +0x148
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_10[0xa8]; // +0x1b8
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint8_t pad_11[0xb0]; // +0x270
    uint64_t f_320; // +0x320
    uint64_t f_328; // +0x328
    uint8_t pad_12[0x20]; // +0x330
    uint64_t f_350; // +0x350
    uint64_t f_358; // +0x358
    uint8_t pad_13[0x10]; // +0x360
    uint64_t f_370; // +0x370
    uint8_t pad_14[0x70]; // +0x378
    uint64_t f_3e8; // +0x3e8
    uint64_t f_3f0; // +0x3f0
    uint8_t pad_15[0x28]; // +0x3f8
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_16[0x38]; // +0x430
    uint64_t f_468; // +0x468
    uint8_t pad_17[0x8]; // +0x470
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint8_t pad_18[0xb8]; // +0x488
    uint64_t f_540; // +0x540
    uint8_t pad_19[0x8]; // +0x548
    uint64_t f_550; // +0x550
    uint64_t f_558; // +0x558
    uint8_t pad_20[0x50]; // +0x560
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint8_t pad_21[0x468]; // +0x5c0
    uint32_t f_a28; // +0xa28
    uint8_t pad_22[0x4]; // +0xa2c
    vec128 f_a30; // +0xa30
    vec128 f_a40; // +0xa40
    vec128 f_a50; // +0xa50
    vec128 f_a60; // +0xa60
    vec128 f_a70; // +0xa70
    vec128 f_a80; // +0xa80
    vec128 f_a90; // +0xa90
    vec128 f_aa0; // +0xaa0
    uint8_t pad_23[0x78]; // +0xab0
    uint64_t f_b28; // +0xb28
    uint8_t pad_24[0x48]; // +0xb30
    uint64_t f_b78; // +0xb78
    uint64_t f_b80; // +0xb80
    uint8_t pad_25[0x38]; // +0xb88
    uint64_t f_bc0; // +0xbc0
    uint64_t f_bc8; // +0xbc8
    uint8_t pad_26[0x20]; // +0xbd0
    uint64_t f_bf0; // +0xbf0
    uint64_t f_bf8; // +0xbf8
    uint8_t pad_27[0x8]; // +0xc00
    uint64_t f_c08; // +0xc08
    uint64_t f_c10; // +0xc10
    uint64_t f_c18; // +0xc18
    uint8_t pad_28[0x10]; // +0xc20
    uint64_t f_c30; // +0xc30
    uint64_t f_c38; // +0xc38
    uint8_t pad_29[0x8]; // +0xc40
    uint64_t f_c48; // +0xc48
    uint8_t pad_30[0x8]; // +0xc50
    uint64_t f_c58; // +0xc58
    uint8_t pad_31[0x30]; // +0xc60
    uint64_t f_c90; // +0xc90
    uint8_t pad_32[0x10]; // +0xc98
    uint64_t f_ca8; // +0xca8
    uint8_t pad_33[0x20]; // +0xcb0
    uint64_t f_cd0; // +0xcd0
    uint64_t f_cd8; // +0xcd8
    uint64_t f_ce0; // +0xce0
    uint8_t pad_34[0x28]; // +0xce8
    uint64_t f_d10; // +0xd10
    uint64_t f_d18; // +0xd18
    uint64_t f_d20; // +0xd20
    uint8_t pad_35[0x8]; // +0xd28
    uint64_t f_d30; // +0xd30
    uint8_t pad_36[0x20]; // +0xd38
    uint64_t f_d58; // +0xd58
    uint8_t pad_37[0x10]; // +0xd60
    uint64_t f_d70; // +0xd70
    uint8_t pad_38[0x88]; // +0xd78
    uint64_t f_e00; // +0xe00
    uint8_t pad_39[0x3c]; // +0xe08
    vec128 f_e44; // +0xe44
    uint8_t pad_40[0x60]; // +0xe54
    float f_eb4; // +0xeb4
    uint8_t pad_41[0x80]; // +0xeb8
    vec128 f_f38; // +0xf38
    uint64_t f_f48; // +0xf48
    vec128 f_f50; // +0xf50
    uint8_t pad_42[0x50]; // +0xf60
    uint64_t f_fb0; // +0xfb0
    uint64_t f_fb8; // +0xfb8
    uint64_t f_fc0; // +0xfc0
    uint64_t f_fc8; // +0xfc8
    uint64_t f_fd0; // +0xfd0
    uint8_t pad_43[0x10]; // +0xfd8
    uint64_t f_fe8; // +0xfe8
    uint8_t pad_44[0x8]; // +0xff0
    uint32_t f_ff8; // +0xff8
    uint8_t pad_45[0x4]; // +0xffc
    uint64_t f_1000; // +0x1000
    uint64_t f_1008; // +0x1008
};

// Functions
constexpr uint32_t fn_3b13b30 = 0x3b13b30u; // size=658 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 38 44 0F B7 0A 44 0F B7 52 1C 44 0F B7 5A 38 0F B7 72 54 8B
constexpr uint32_t fn_3b15b70 = 0x3b15b70u; // size=973 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 0F 29 74 24 50 48 83 79 18 00 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_3b2d5e0 = 0x3b2d5e0u; // size=955 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 80 00 00 00 48 83 B9 08 0C 00 00 00 0F 84 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b2d9a0 = 0x3b2d9a0u; // size=3023 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 66 0F 7F B4 24 90 00 00 00 4D 89 C6 48
constexpr uint32_t fn_3b2ed00 = 0x3b2ed00u; // size=5855 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 4D 89 CD 4C 89 44 24 58 48 89 54 24 48
constexpr uint32_t fn_3b30820 = 0x3b30820u; // size=2793 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 66 0F 7F BC 24 B0 00 00 00 0F 29 B4 24
constexpr uint32_t fn_3b36410 = 0x3b36410u; // size=17373 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 04 00 00 44 0F 29 BC 24 50 04 00 00 44 0F 29 B4
constexpr uint32_t fn_3b52330 = 0x3b52330u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 45 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b523e0 = 0x3b523e0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4B 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b52490 = 0x3b52490u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b52540 = 0x3b52540u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b525f0 = 0x3b525f0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b526a0 = 0x3b526a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b52750 = 0x3b52750u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b52800 = 0x3b52800u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3b528b0 = 0x3b528b0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3E 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_render_terrain_gpu
