#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile.rs
namespace stalzoner_sdk::sr_client_screens_social_profile {

struct ScreensSocialProfile {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x4]; // +0x2
    uint64_t f_6; // +0x6
    uint8_t pad_02[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x10]; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_05[0x8]; // +0x70
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint8_t pad_06[0x10]; // +0x90
    vec128 f_a0; // +0xa0
    uint8_t pad_07[0x10]; // +0xb0
    vec128 f_c0; // +0xc0
    uint8_t pad_08[0x10]; // +0xd0
    vec128 f_e0; // +0xe0
    uint8_t pad_09[0x10]; // +0xf0
    vec128 f_100; // +0x100
    uint8_t pad_10[0x10]; // +0x110
    vec128 f_120; // +0x120
    uint8_t pad_11[0x20]; // +0x130
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    vec128 f_160; // +0x160
    uint8_t pad_12[0x8]; // +0x170
    uint64_t f_178; // +0x178
    vec128 f_180; // +0x180
    uint8_t pad_13[0x8]; // +0x190
    uint64_t f_198; // +0x198
    vec128 f_1a0; // +0x1a0
    vec128 f_1b0; // +0x1b0
    uint8_t pad_14[0x8]; // +0x1c0
    vec128 f_1c8; // +0x1c8
    uint8_t pad_15[0x8]; // +0x1d8
    vec128 f_1e0; // +0x1e0
    uint8_t pad_16[0x8]; // +0x1f0
    vec128 f_1f8; // +0x1f8
    vec128 f_208; // +0x208
    uint8_t pad_17[0x8]; // +0x218
    vec128 f_220; // +0x220
    uint8_t pad_18[0x21]; // +0x230
    uint8_t f_251; // +0x251
    uint8_t pad_19[0xec6]; // +0x252
    uint64_t f_1118; // +0x1118
    uint8_t pad_20[0x15d8]; // +0x1120
    uint64_t f_26f8; // +0x26f8
    uint8_t pad_21[0x5a0]; // +0x2700
    uint64_t f_2ca0; // +0x2ca0
    uint64_t f_2ca8; // +0x2ca8
    uint8_t pad_22[0x100]; // +0x2cb0
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_32c4320 = 0x32c4320u; // size=989 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 8B A9 50 01 00 00 48 83 7D 10 00 0F
constexpr uint32_t fn_32c4700 = 0x32c4700u; // size=881 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 CE 48 8B 42 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_32c4a80 = 0x32c4a80u; // size=137 AOB: 56 57 53 48 83 EC 20 48 83 B9 68 01 00 00 00 75 6A 48 89 CE 48 C7 81 68 01 00 00 FF FF FF FF 48
constexpr uint32_t fn_32c4b10 = 0x32c4b10u; // size=234 AOB: 41 57 41 56 56 57 53 48 81 EC 40 02 00 00 4C 8B B9 50 01 00 00 49 83 7F 10 00 0F 85 ?? ?? ?? ??
constexpr uint32_t fn_34eacf0 = 0x34eacf0u; // size=697 AOB: 56 57 48 81 EC 28 01 00 00 49 83 78 10 00 0F 84 ?? ?? ?? ?? 48 8B 82 18 11 00 00 48 85 C0 0F 84
constexpr uint32_t fn_35d0090 = 0x35d0090u; // size=24747 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 4D 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 E0

} // namespace stalzoner_sdk::sr_client_screens_social_profile
