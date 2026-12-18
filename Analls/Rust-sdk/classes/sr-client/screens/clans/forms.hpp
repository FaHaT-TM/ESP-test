#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clans\forms.rs
namespace stalzoner_sdk::sr_client_screens_clans_forms {

struct ScreensClansForms {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t f_58; // +0x58
    uint8_t pad_03[0x7]; // +0x59
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_05[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0xc0]; // +0xa8
    uint32_t f_168; // +0x168
    uint32_t f_16c; // +0x16c
    uint8_t pad_07[0x48]; // +0x170
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_08[0x20]; // +0x1c0
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint64_t f_1f0; // +0x1f0
    uint8_t pad_09[0x498]; // +0x1f8
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_10[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_11[0x340]; // +0x6b8
    vec128 f_9f8; // +0x9f8
    uint8_t pad_12[0x8]; // +0xa08
    vec128 f_a10; // +0xa10
    uint8_t pad_13[0x8]; // +0xa20
    vec128 f_a28; // +0xa28
    uint8_t pad_14[0x8]; // +0xa38
    vec128 f_a40; // +0xa40
    uint8_t pad_15[0x8]; // +0xa50
    vec128 f_a58; // +0xa58
    uint8_t pad_16[0x8]; // +0xa68
    vec128 f_a70; // +0xa70
    uint8_t pad_17[0x18]; // +0xa80
    uint64_t f_a98; // +0xa98
    uint64_t f_aa0; // +0xaa0
    uint64_t f_aa8; // +0xaa8
    uint64_t f_ab0; // +0xab0
    uint64_t f_ab8; // +0xab8
    uint64_t f_ac0; // +0xac0
    double f_ac8; // +0xac8
    double f_ad0; // +0xad0
    uint64_t f_ad8; // +0xad8
    double f_ae0; // +0xae0
    double f_ae8; // +0xae8
    uint64_t f_af0; // +0xaf0
    uint64_t f_af8; // +0xaf8
    uint8_t pad_18[0xef0]; // +0xb00
    uint64_t f_19f0; // +0x19f0
    uint64_t f_19f8; // +0x19f8
    uint8_t pad_19[0x13b0]; // +0x1a00
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_101c180 = 0x101c180u; // size=9295 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 04 00 00 66 44 0F 7F 84 24 B0 04 00 00 66 0F 7F
constexpr uint32_t fn_1207330 = 0x1207330u; // size=1909 AOB: 56 48 81 EC 00 01 00 00 44 0F 29 BC 24 F0 00 00 00 44 0F 29 B4 24 E0 00 00 00 66 44 0F 7F AC 24
constexpr uint32_t fn_1207af0 = 0x1207af0u; // size=2048 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 0F 29 74 24 30 4C 89 81 D8 0A 00 00 4C 8B A1 B8
constexpr uint32_t fn_12082f0 = 0x12082f0u; // size=25057 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 04 00 00 44 0F 29 BC 24 80 04 00 00 44 0F 29 B4
constexpr uint32_t fn_120e4e0 = 0x120e4e0u; // size=4352 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 44 0F 29 84 24 00 03 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_client_screens_clans_forms
