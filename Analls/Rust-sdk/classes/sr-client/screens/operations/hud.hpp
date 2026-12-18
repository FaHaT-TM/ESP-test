#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\hud.rs
namespace stalzoner_sdk::sr_client_screens_operations_hud {

struct ScreensOperationsHud {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint64_t f_70; // +0x70
    uint8_t pad_02[0x18]; // +0x78
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_03[0x20]; // +0xa0
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0x28]; // +0xd0
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint8_t pad_05[0xc]; // +0x108
    uint32_t f_114; // +0x114
    uint8_t pad_06[0x18]; // +0x118
    uint64_t f_130; // +0x130
    uint8_t pad_07[0x38]; // +0x138
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_08[0x8]; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_09[0x58]; // +0x198
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint8_t pad_10[0x20]; // +0x200
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_11[0x8]; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint32_t f_260; // +0x260
};

// Functions
constexpr uint32_t fn_fd4480 = 0xfd4480u; // size=30610 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 D8 2B 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 C0 2B
constexpr uint32_t fn_1193d50 = 0x1193d50u; // size=2463 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 12 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 20 12 00
constexpr uint32_t fn_1194900 = 0x1194900u; // size=5317 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 88 2B 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 70 2B 00
constexpr uint32_t fn_11971a0 = 0x11971a0u; // size=412 AOB: 41 57 41 56 56 57 53 48 81 EC 90 02 00 00 0F 29 B4 24 80 02 00 00 48 89 CF 4C 89 44 24 30 4C 89

} // namespace stalzoner_sdk::sr_client_screens_operations_hud
