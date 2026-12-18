#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\renderer\accessory.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_renderer_accessory {

struct ScreensItemInspectorRendererAccessory {
    uint8_t pad_00[0x4]; // +0x0
    vec128 f_4; // +0x4
    uint8_t pad_01[0x84]; // +0x14
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_02[0x18]; // +0xa8
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_03[0x28]; // +0xd0
    uint64_t f_f8; // +0xf8
    uint8_t pad_04[0xc]; // +0x100
    double f_10c; // +0x10c
    float f_114; // +0x114
    double f_118; // +0x118
    float f_120; // +0x120
    uint8_t pad_05[0x2c]; // +0x124
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_06[0x8]; // +0x160
    uint64_t f_168; // +0x168
    uint64_t f_170; // +0x170
    uint8_t pad_07[0x8]; // +0x178
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_08[0x48]; // +0x190
    uint64_t f_1d8; // +0x1d8
    uint8_t pad_09[0x10]; // +0x1e0
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_10[0x28]; // +0x1f8
    uint64_t f_220; // +0x220
    uint8_t pad_11[0x1d8]; // +0x228
    uint64_t f_400; // +0x400
    uint8_t pad_12[0x8]; // +0x408
    uint64_t f_410; // +0x410
    uint8_t pad_13[0x10]; // +0x418
    uint64_t f_428; // +0x428
    uint8_t pad_14[0x18f0]; // +0x430
    uint64_t f_1d20; // +0x1d20
    uint8_t pad_15[0x1f8]; // +0x1d28
    uint64_t f_1f20; // +0x1f20
};

// Functions
constexpr uint32_t fn_109dc90 = 0x109dc90u; // size=2181 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 04 00 00 44 0F 29 AC 24 80 04 00 00 44 0F 29 A4 24 70 04
constexpr uint32_t fn_31025d0 = 0x31025d0u; // size=2581 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 06 00 00 66 44 0F 7F 84 24 30 06 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_renderer_accessory
