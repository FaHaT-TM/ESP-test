#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\battlefield\hud.rs
namespace stalzoner_sdk::sr_client_screens_battlefield_hud {

struct ScreensBattlefieldHud {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x70]; // +0x68
    uint64_t f_d8; // +0xd8
    uint8_t pad_03[0x28]; // +0xe0
    uint64_t f_108; // +0x108
    uint8_t pad_04[0x8]; // +0x110
    uint64_t f_118; // +0x118
    vec128 f_120; // +0x120
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_05[0x8]; // +0x140
    uint64_t f_148; // +0x148
    uint64_t f_150; // +0x150
    uint8_t pad_06[0x8]; // +0x158
    uint64_t f_160; // +0x160
    uint64_t f_168; // +0x168
    uint32_t f_170; // +0x170
    uint8_t pad_07[0x4]; // +0x174
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_08[0x8]; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_09[0x18]; // +0x1a0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
};

// Functions
constexpr uint32_t fn_25c4eb0 = 0x25c4eb0u; // size=12176 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 44 0F 29 BC 24 C0 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_screens_battlefield_hud
