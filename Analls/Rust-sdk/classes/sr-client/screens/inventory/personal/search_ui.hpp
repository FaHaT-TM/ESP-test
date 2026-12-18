#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\personal\search_ui.rs
namespace stalzoner_sdk::sr_client_screens_inventory_personal_search_ui {

struct ScreensInventoryPersonalSearchUi {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_02[0x4]; // +0x3c
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_03[0x8]; // +0x70
    uint64_t f_78; // +0x78
    uint32_t f_80; // +0x80
    uint8_t pad_04[0xc]; // +0x84
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_05[0x78]; // +0xa0
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_06[0x8]; // +0x130
    uint64_t f_138; // +0x138
    uint64_t f_140; // +0x140
    uint8_t pad_07[0x8]; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_08[0x10]; // +0x158
    uint64_t f_168; // +0x168
    uint8_t pad_09[0x8]; // +0x170
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_10[0x8]; // +0x190
    uint64_t f_198; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint32_t f_1c0; // +0x1c0
    uint32_t f_1c4; // +0x1c4
    uint8_t pad_11[0x4]; // +0x1c8
    uint32_t f_1cc; // +0x1cc
    uint8_t pad_12[0x3]; // +0x1d0
    uint8_t f_1d3; // +0x1d3
    uint8_t f_1d4; // +0x1d4
    uint8_t pad_13[0x3]; // +0x1d5
    vec128 f_1d8; // +0x1d8
    uint32_t f_1e8; // +0x1e8
    uint8_t pad_14[0xc]; // +0x1ec
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_15[0xa8]; // +0x200
    uint64_t f_2a8; // +0x2a8
    uint8_t pad_16[0x10]; // +0x2b0
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_17[0x10]; // +0x2c8
    uint64_t f_2d8; // +0x2d8
    uint8_t pad_18[0x8]; // +0x2e0
    uint64_t f_2e8; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_19[0x8]; // +0x2f8
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_20[0x4c]; // +0x310
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_21[0x14c]; // +0x364
    uint64_t f_4b0; // +0x4b0
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint8_t pad_22[0x110]; // +0x4c8
    uint64_t f_5d8; // +0x5d8
    uint8_t pad_23[0xb0]; // +0x5e0
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_24[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_25[0xb00]; // +0x6b8
    uint64_t f_11b8; // +0x11b8
    uint8_t pad_26[0xc0]; // +0x11c0
    uint64_t f_1280; // +0x1280
    uint64_t f_1288; // +0x1288
    uint8_t pad_27[0x688]; // +0x1290
    uint64_t f_1918; // +0x1918
    uint8_t pad_28[0x48]; // +0x1920
    uint64_t f_1968; // +0x1968
    uint8_t pad_29[0x30]; // +0x1970
    uint64_t f_19a0; // +0x19a0
    uint64_t f_19a8; // +0x19a8
    uint8_t pad_30[0xb0]; // +0x19b0
    uint64_t f_1a60; // +0x1a60
    uint64_t f_1a68; // +0x1a68
    uint8_t pad_31[0x8]; // +0x1a70
    uint64_t f_1a78; // +0x1a78
    uint64_t f_1a80; // +0x1a80
    uint8_t pad_32[0x18]; // +0x1a88
    uint64_t f_1aa0; // +0x1aa0
    uint8_t pad_33[0x2200]; // +0x1aa8
    uint64_t f_3ca8; // +0x3ca8
    uint64_t f_3cb0; // +0x3cb0
};

// Functions
constexpr uint32_t fn_18c6c80 = 0x18c6c80u; // size=774 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_1a465f0 = 0x1a465f0u; // size=1368 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 8B 81 80 00 00 00 4D 85 C0 0F 84 FB
constexpr uint32_t fn_1eb7fc0 = 0x1eb7fc0u; // size=10676 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 07 00 00 0F 29 B4 24 E0 07 00 00 4D 8B 28 48 BF
constexpr uint32_t fn_1ef08c0 = 0x1ef08c0u; // size=2308 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 48 8B B1 D8 05 00 00 48 8B 46 10 49 BF

} // namespace stalzoner_sdk::sr_client_screens_inventory_personal_search_ui
