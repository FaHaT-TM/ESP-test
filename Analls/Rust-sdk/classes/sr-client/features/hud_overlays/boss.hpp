#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\hud_overlays\boss.rs
namespace stalzoner_sdk::sr_client_features_hud_overlays_boss {

struct FeaturesHudOverlaysBoss {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint8_t f_3; // +0x3
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    double f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_02[0x8]; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x8]; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_04[0x2c]; // +0xb0
    vec128 f_dc; // +0xdc
    uint8_t f_ec; // +0xec
    uint8_t f_ed; // +0xed
    uint8_t pad_05[0x2]; // +0xee
    uint32_t f_f0; // +0xf0
    uint8_t pad_06[0x3c]; // +0xf4
    uint64_t f_130; // +0x130
    uint64_t f_138; // +0x138
    uint8_t pad_07[0x38]; // +0x140
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_08[0x40]; // +0x188
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_09[0x28]; // +0x1d8
    uint32_t f_200; // +0x200
    uint8_t pad_10[0x13c]; // +0x204
    uint64_t f_340; // +0x340
    uint8_t pad_11[0x8]; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_12[0x58]; // +0x358
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_13[0x30]; // +0x3b8
    uint64_t f_3e8; // +0x3e8
    uint8_t pad_14[0x8]; // +0x3f0
    uint64_t f_3f8; // +0x3f8
    uint64_t f_400; // +0x400
    uint8_t pad_15[0x8]; // +0x408
    uint64_t f_410; // +0x410
    uint64_t f_418; // +0x418
    uint8_t pad_16[0x18]; // +0x420
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_17[0x8]; // +0x448
    uint64_t f_450; // +0x450
    uint8_t pad_18[0x28]; // +0x458
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    vec128 f_490; // +0x490
    uint64_t f_4a0; // +0x4a0
    uint8_t pad_19[0x4]; // +0x4a8
    uint32_t f_4ac; // +0x4ac
    float f_4b0; // +0x4b0
    float f_4b4; // +0x4b4
    uint8_t pad_20[0x8]; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint8_t pad_21[0x4c]; // +0x4c8
    uint32_t f_514; // +0x514
    uint8_t pad_22[0x78]; // +0x518
    uint64_t f_590; // +0x590
    uint8_t pad_23[0x10]; // +0x598
    uint64_t f_5a8; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint8_t pad_24[0x8]; // +0x5b8
    uint64_t f_5c0; // +0x5c0
    uint64_t f_5c8; // +0x5c8
    uint8_t pad_25[0x10]; // +0x5d0
    uint64_t f_5e0; // +0x5e0
    uint8_t pad_26[0xc]; // +0x5e8
    uint64_t f_5f4; // +0x5f4
    uint8_t pad_27[0x1c]; // +0x5fc
    uint64_t f_618; // +0x618
    uint8_t pad_28[0x190]; // +0x620
    uint32_t f_7b0; // +0x7b0
    uint8_t pad_29[0x25fc]; // +0x7b4
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_206d2c0 = 0x206d2c0u; // size=7420 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 08 00 00 44 0F 29 94 24 60 08 00 00 44 0F 29 8C
constexpr uint32_t fn_3144970 = 0x3144970u; // size=344 AOB: 56 57 53 48 83 EC 40 0F 29 7C 24 30 0F 29 74 24 20 48 8B 71 08 80 7E 65 00 74 1A 8B 51 20 89 D0
constexpr uint32_t fn_3145050 = 0x3145050u; // size=222 AOB: 56 57 48 83 EC 28 48 8B 71 08 80 7E 65 00 74 05 8B 49 20 EB 6D E8 ?? ?? ?? ?? 48 8B 56 28 48 85
constexpr uint32_t fn_314aa20 = 0x314aa20u; // size=293 AOB: 56 48 83 EC 40 85 D2 0F 84 ?? ?? ?? ?? 89 D0 48 8B 51 30 4C 8D 4A FF 44 69 D0 B9 79 37 9E 45 89
constexpr uint32_t fn_31b57d0 = 0x31b57d0u; // size=10871 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 66 44 0F 7F BC 24 B0 01 00 00 66 44 0F
constexpr uint32_t fn_3229250 = 0x3229250u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 4D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_hud_overlays_boss
