#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\world_screens\host.rs
namespace stalzoner_sdk::sr_client_screens_world_screens_host {

struct ScreensWorldScreensHost {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0xc]; // +0x28
    uint32_t f_34; // +0x34
    uint32_t f_38; // +0x38
    uint8_t pad_02[0x1c]; // +0x3c
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x18]; // +0x60
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x20]; // +0x88
    vec128 f_a8; // +0xa8
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    uint8_t pad_05[0x8]; // +0xd8
    vec128 f_e0; // +0xe0
    uint8_t pad_06[0xc]; // +0xf0
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_07[0x20]; // +0x110
    uint32_t f_130; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_08[0x48]; // +0x138
    uint64_t f_180; // +0x180
    uint64_t f_188; // +0x188
    uint8_t pad_09[0x3c]; // +0x190
    vec128 f_1cc; // +0x1cc
    vec128 f_1dc; // +0x1dc
    uint32_t f_1ec; // +0x1ec
    uint8_t pad_10[0x16c]; // +0x1f0
    uint32_t f_35c; // +0x35c
    uint32_t f_360; // +0x360
    uint8_t pad_11[0x2c]; // +0x364
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint64_t f_3a0; // +0x3a0
    uint8_t pad_12[0xd8]; // +0x3a8
    uint64_t f_480; // +0x480
    uint64_t f_488; // +0x488
    uint8_t pad_13[0x2310]; // +0x490
    uint64_t f_27a0; // +0x27a0
    uint64_t f_27a8; // +0x27a8
    uint64_t f_27b0; // +0x27b0
    uint8_t pad_14[0x8]; // +0x27b8
    uint64_t f_27c0; // +0x27c0
    uint64_t f_27c8; // +0x27c8
    uint64_t f_27d0; // +0x27d0
    uint32_t f_27d8; // +0x27d8
    uint8_t pad_15[0x8]; // +0x27dc
    uint64_t f_27e4; // +0x27e4
    vec128 f_27ec; // +0x27ec
    uint8_t pad_16[0xc]; // +0x27fc
    vec128 f_2808; // +0x2808
    vec128 f_2818; // +0x2818
    uint8_t pad_17[0x1]; // +0x2828
    uint8_t f_2829; // +0x2829
};

// Functions
constexpr uint32_t fn_1829140 = 0x1829140u; // size=10105 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 29 BC 24 50 23
constexpr uint32_t fn_182b8c0 = 0x182b8c0u; // size=519 AOB: 41 56 56 57 53 48 83 EC 38 48 8B 79 18 48 83 7F 10 00 0F 85 ?? ?? ?? ?? 48 89 D6 48 C7 47 10 FF
constexpr uint32_t fn_18bd510 = 0x18bd510u; // size=504 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 48 89 D6 45 89 C6 48 8B 52 20 4C 39 F2
constexpr uint32_t fn_19a9660 = 0x19a9660u; // size=619 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 40 48 C7 81 88 04 00 00 00 00 00 00 48 8B 99 80 01 00 00
constexpr uint32_t fn_19a98d0 = 0x19a98d0u; // size=1030 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 8B 81 80 00 00 00 4D 85 C0 0F 84 BD

} // namespace stalzoner_sdk::sr_client_screens_world_screens_host
