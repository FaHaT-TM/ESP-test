#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-render\src\model\lod.rs
namespace stalzoner_sdk::sr_render_model_lod {

struct ModelLod {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint8_t pad_02[0x20]; // +0x58
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x10]; // +0x98
    uint64_t f_a8; // +0xa8
    vec128 f_b0; // +0xb0
    double f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_04[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    vec128 f_f8; // +0xf8
    double f_108; // +0x108
    uint32_t f_110; // +0x110
    uint32_t f_114; // +0x114
    vec128 f_118; // +0x118
    uint8_t pad_05[0x8]; // +0x128
    float f_130; // +0x130
    double f_134; // +0x134
    uint8_t pad_06[0x4]; // +0x13c
    uint64_t f_140; // +0x140
    uint8_t pad_07[0x10]; // +0x148
    uint64_t f_158; // +0x158
    uint64_t f_160; // +0x160
    uint8_t pad_08[0xc]; // +0x168
    uint64_t f_174; // +0x174
    uint8_t pad_09[0x2c]; // +0x17c
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_10[0x78]; // +0x1b0
    uint64_t f_228; // +0x228
    uint8_t pad_11[0x8]; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_12[0x68]; // +0x248
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_13[0x48]; // +0x2b8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint64_t f_310; // +0x310
    uint64_t f_318; // +0x318
    uint8_t pad_14[0x8]; // +0x320
    uint64_t f_328; // +0x328
    uint32_t f_330; // +0x330
    float f_334; // +0x334
    uint8_t pad_15[0x90]; // +0x338
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    uint8_t pad_16[0x30]; // +0x3d8
    vec128 f_408; // +0x408
    uint8_t pad_17[0xfc]; // +0x418
    uint32_t f_514; // +0x514
    uint8_t pad_18[0x4]; // +0x518
    uint32_t f_51c; // +0x51c
    uint8_t pad_19[0x38]; // +0x520
    vec128 f_558; // +0x558
    uint8_t pad_20[0x218]; // +0x568
    uint64_t f_780; // +0x780
    uint8_t pad_21[0x100]; // +0x788
    vec128 f_888; // +0x888
    double f_898; // +0x898
    uint8_t pad_22[0x78]; // +0x8a0
    uint64_t f_918; // +0x918
    uint8_t pad_23[0x8]; // +0x920
    uint64_t f_928; // +0x928
    uint8_t pad_24[0x20]; // +0x930
    uint64_t f_950; // +0x950
    uint64_t f_958; // +0x958
    uint8_t pad_25[0x20]; // +0x960
    uint64_t f_980; // +0x980
    uint64_t f_988; // +0x988
    uint8_t pad_26[0xa8]; // +0x990
    uint64_t f_a38; // +0xa38
    uint8_t pad_27[0x8]; // +0xa40
    uint64_t f_a48; // +0xa48
    uint8_t pad_28[0x8]; // +0xa50
    uint64_t f_a58; // +0xa58
    uint8_t pad_29[0x8]; // +0xa60
    uint64_t f_a68; // +0xa68
    uint8_t pad_30[0x40]; // +0xa70
    vec128 f_ab0; // +0xab0
    uint8_t pad_31[0x20]; // +0xac0
    vec128 f_ae0; // +0xae0
    double f_af0; // +0xaf0
    uint8_t pad_32[0x218]; // +0xaf8
    double f_d10; // +0xd10
    uint8_t pad_33[0x18]; // +0xd18
    uint64_t f_d30; // +0xd30
    uint8_t pad_34[0xf8]; // +0xd38
    uint32_t f_e30; // +0xe30
    uint8_t pad_35[0x13c]; // +0xe34
    vec128 f_f70; // +0xf70
    uint8_t pad_36[0x18]; // +0xf80
    uint64_t f_f98; // +0xf98
    uint64_t f_fa0; // +0xfa0
    uint64_t f_fa8; // +0xfa8
    uint8_t pad_37[0x50]; // +0xfb0
    uint64_t f_1000; // +0x1000
    uint64_t f_1008; // +0x1008
    uint8_t pad_38[0x8]; // +0x1010
    uint64_t f_1018; // +0x1018
    uint64_t f_1020; // +0x1020
    uint8_t pad_39[0x8]; // +0x1028
    uint64_t f_1030; // +0x1030
    uint64_t f_1038; // +0x1038
    uint8_t pad_40[0x20]; // +0x1040
    uint64_t f_1060; // +0x1060
    uint64_t f_1068; // +0x1068
    uint8_t pad_41[0x38]; // +0x1070
    uint64_t f_10a8; // +0x10a8
    uint64_t f_10b0; // +0x10b0
    uint8_t pad_42[0x20]; // +0x10b8
    uint64_t f_10d8; // +0x10d8
    uint64_t f_10e0; // +0x10e0
    uint8_t pad_43[0x8]; // +0x10e8
    uint64_t f_10f0; // +0x10f0
    uint64_t f_10f8; // +0x10f8
    uint8_t pad_44[0x20]; // +0x1100
    uint64_t f_1120; // +0x1120
    uint64_t f_1128; // +0x1128
    uint8_t pad_45[0x20]; // +0x1130
    uint64_t f_1150; // +0x1150
    uint64_t f_1158; // +0x1158
    uint8_t pad_46[0x6c]; // +0x1160
    uint32_t f_11cc; // +0x11cc
    uint8_t pad_47[0x108]; // +0x11d0
    vec128 f_12d8; // +0x12d8
    vec128 f_12e8; // +0x12e8
    uint8_t pad_48[0x10]; // +0x12f8
    vec128 f_1308; // +0x1308
    vec128 f_1318; // +0x1318
    vec128 f_1328; // +0x1328
    vec128 f_1338; // +0x1338
    vec128 f_1348; // +0x1348
    vec128 f_1358; // +0x1358
    uint8_t pad_49[0x8]; // +0x1368
    uint64_t f_1370; // +0x1370
    uint8_t pad_50[0x8]; // +0x1378
    uint64_t f_1380; // +0x1380
    uint8_t pad_51[0x30]; // +0x1388
    uint64_t f_13b8; // +0x13b8
    float f_13c0; // +0x13c0
    uint32_t f_13c4; // +0x13c4
    float f_13c8; // +0x13c8
    uint8_t pad_52[0x954]; // +0x13cc
    uint64_t f_1d20; // +0x1d20
    uint8_t pad_53[0x1f8]; // +0x1d28
    uint64_t f_1f20; // +0x1f20
};

// Heap globals
constexpr uint32_t g_ptr_4db3780 = 0x4db3780u; // val=0x1cadf718c00 xrefs=6

// Functions
constexpr uint32_t fn_22c9820 = 0x22c9820u; // size=40242 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 60
constexpr uint32_t fn_22d3560 = 0x22d3560u; // size=40242 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 60
constexpr uint32_t fn_22dd2a0 = 0x22dd2a0u; // size=42201 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 29 BC 24 70
constexpr uint32_t fn_2461590 = 0x2461590u; // size=7103 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 05 00 00 44 0F 29 BC 24 60 05 00 00 44 0F 29 B4
constexpr uint32_t fn_3b98a20 = 0x3b98a20u; // size=232 AOB: 48 83 EC 28 48 0F BE 42 10 48 85 C0 78 49 4C 8B 49 08 4C 89 CA 49 83 F9 07 72 04 48 8B 51 18 4C
constexpr uint32_t fn_3b98b10 = 0x3b98b10u; // size=916 AOB: 56 57 53 48 83 EC 70 44 0F 29 54 24 60 44 0F 29 4C 24 50 44 0F 29 44 24 40 0F 29 7C 24 30 0F 29
constexpr uint32_t fn_3b98eb0 = 0x3b98eb0u; // size=904 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 66 0F 29 74 24 50 41 0F B6 40 20 85 C0 74 46 48
constexpr uint32_t fn_3b99240 = 0x3b99240u; // size=797 AOB: 41 57 41 56 56 57 53 48 83 EC 50 4C 89 CE 49 89 CE 41 0F B6 48 20 85 C9 74 2E 41 0F B6 56 41 49
constexpr uint32_t fn_3b99560 = 0x3b99560u; // size=2151 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 4C 89 CF 4D 89 C6 48 89 D3 48 89 CE 4C

} // namespace stalzoner_sdk::sr_render_model_lod
