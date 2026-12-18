#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pda\mod.rs
namespace stalzoner_sdk::sr_client_screens_pda_mod {

struct ScreensPdaMod {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    uint8_t pad_02[0x8]; // +0x78
    vec128 f_80; // +0x80
    uint64_t f_90; // +0x90
    uint8_t pad_03[0x8]; // +0x98
    vec128 f_a0; // +0xa0
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    uint8_t pad_04[0xb0]; // +0xc8
    vec128 f_178; // +0x178
    uint64_t f_188; // +0x188
    uint8_t pad_05[0x50]; // +0x190
    vec128 f_1e0; // +0x1e0
    uint8_t pad_06[0x4]; // +0x1f0
    vec128 f_1f4; // +0x1f4
    uint8_t pad_07[0x4]; // +0x204
    vec128 f_208; // +0x208
    uint8_t pad_08[0x60]; // +0x218
    uint64_t f_278; // +0x278
    uint32_t f_280; // +0x280
    uint8_t pad_09[0x24]; // +0x284
    uint64_t f_2a8; // +0x2a8
    uint64_t f_2b0; // +0x2b0
    uint8_t pad_10[0x25c]; // +0x2b8
    uint32_t f_514; // +0x514
    uint8_t pad_11[0x2d8]; // +0x518
    uint64_t f_7f0; // +0x7f0
    uint64_t f_7f8; // +0x7f8
    uint8_t pad_12[0x104]; // +0x800
    uint32_t f_904; // +0x904
    uint8_t pad_13[0x42c]; // +0x908
    uint64_t f_d34; // +0xd34
    uint32_t f_d3c; // +0xd3c
    uint8_t pad_14[0x10]; // +0xd40
    uint64_t f_d50; // +0xd50
    uint8_t pad_15[0x4f8]; // +0xd58
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint8_t pad_16[0x8d0]; // +0x1260
    uint64_t f_1b30; // +0x1b30
    uint64_t f_1b38; // +0x1b38
    uint8_t pad_17[0x18]; // +0x1b40
    uint64_t f_1b58; // +0x1b58
    uint64_t f_1b60; // +0x1b60
    uint64_t f_1b68; // +0x1b68
    uint8_t pad_18[0x18]; // +0x1b70
    uint64_t f_1b88; // +0x1b88
    uint64_t f_1b90; // +0x1b90
    uint8_t pad_19[0xc]; // +0x1b98
    uint32_t f_1ba4; // +0x1ba4
    uint8_t pad_20[0x40]; // +0x1ba8
    uint64_t f_1be8; // +0x1be8
    uint64_t f_1bf0; // +0x1bf0
    uint8_t pad_21[0x30]; // +0x1bf8
    uint64_t f_1c28; // +0x1c28
    uint8_t pad_22[0x8]; // +0x1c30
    uint64_t f_1c38; // +0x1c38
    uint64_t f_1c40; // +0x1c40
    uint8_t pad_23[0x32]; // +0x1c48
    uint8_t f_1c7a; // +0x1c7a
    uint8_t pad_24[0xaa5]; // +0x1c7b
    uint64_t f_2720; // +0x2720
};

// Functions
constexpr uint32_t fn_2e2f710 = 0x2e2f710u; // size=6539 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 44 89 C3 48 89 D6 49 89 CF 48 8B 81 78
constexpr uint32_t fn_2e310a0 = 0x2e310a0u; // size=5175 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 A4 24 E0 01 00 00 44 0F 29 9C
constexpr uint32_t fn_2e6f500 = 0x2e6f500u; // size=822 AOB: 41 57 41 56 41 55 41 54 56 57 53 B8 B0 2C 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 C6 4C 8B 7A 28 41
constexpr uint32_t fn_2e6f840 = 0x2e6f840u; // size=933 AOB: 41 57 41 56 41 54 56 57 53 B8 B8 2C 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 C6 4C 8B 7A 28 41 80 BF
constexpr uint32_t fn_2eb5180 = 0x2eb5180u; // size=2217 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 01 00 00 44 0F 29 94 24 60 01 00 00 44 0F 29 8C
constexpr uint32_t fn_2f8a060 = 0x2f8a060u; // size=122 AOB: 41 56 56 57 55 53 48 83 EC 30 45 89 CE 44 89 C5 48 89 D6 48 89 CB E8 ?? ?? ?? ?? 48 89 44 24 28
constexpr uint32_t fn_2f8a160 = 0x2f8a160u; // size=8407 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0E 00 00 44 0F 29 9C 24 F0 0D 00 00 66 44 0F 7F
constexpr uint32_t fn_2f8c290 = 0x2f8c290u; // size=446 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 44 89 C5 48 89 D6 48 89 CB E8 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_2f8ca20 = 0x2f8ca20u; // size=453 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 49 83 78 10 00 0F 85 ?? ?? ?? ?? 48 89 D7 48 89
constexpr uint32_t fn_2f8cbf0 = 0x2f8cbf0u; // size=1256 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 0F 29 7C 24 50 0F 29 74 24 40 48 89 D7 48 89 CE
constexpr uint32_t fn_2f955e0 = 0x2f955e0u; // size=1988 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? 1A 68 37 01 48 29 C4 49 8B 40 10 49 BA FF
constexpr uint32_t fn_304b430 = 0x304b430u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 2C 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_pda_mod
