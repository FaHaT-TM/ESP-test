#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\handbook\media.rs
namespace stalzoner_sdk::sr_client_screens_handbook_media {

struct ScreensHandbookMedia {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    uint8_t pad_01[0xc]; // +0x38
    float f_44; // +0x44
    uint8_t pad_02[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x48]; // +0x60
    uint64_t f_a8; // +0xa8
    uint8_t pad_04[0x8]; // +0xb0
    uint64_t f_b8; // +0xb8
    uint64_t f_c0; // +0xc0
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint64_t f_f8; // +0xf8
    uint8_t pad_05[0x30]; // +0x100
    uint32_t f_130; // +0x130
    uint8_t pad_06[0x7c]; // +0x134
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_07[0x58]; // +0x1b8
    uint64_t f_210; // +0x210
    uint8_t pad_08[0xc0]; // +0x218
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint8_t pad_09[0x88]; // +0x2e8
    double f_370; // +0x370
    uint8_t pad_10[0x110]; // +0x378
    uint64_t f_488; // +0x488
    uint64_t f_490; // +0x490
    uint8_t pad_11[0xc0]; // +0x498
    uint64_t f_558; // +0x558
    uint64_t f_560; // +0x560
    uint8_t pad_12[0x48]; // +0x568
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint8_t pad_13[0x88]; // +0x5c0
    double f_648; // +0x648
    uint8_t pad_14[0x28]; // +0x650
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_15[0x20]; // +0x688
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_16[0x120]; // +0x6b8
    uint64_t f_7d8; // +0x7d8
    uint8_t pad_17[0x38]; // +0x7e0
    uint64_t f_818; // +0x818
    uint8_t pad_18[0x50]; // +0x820
    double f_870; // +0x870
    uint8_t pad_19[0x20]; // +0x878
    uint64_t f_898; // +0x898
    uint8_t pad_20[0xc]; // +0x8a0
    float f_8ac; // +0x8ac
    uint8_t pad_21[0x8]; // +0x8b0
    uint8_t f_8b8; // +0x8b8
    uint8_t f_8b9; // +0x8b9
    uint8_t pad_22[0x3]; // +0x8ba
    uint8_t f_8bd; // +0x8bd
};

// Functions
constexpr uint32_t fn_2b31c30 = 0x2b31c30u; // size=494 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 66 44 0F 7F 84 24 90 00 00 00 66 0F 7F
constexpr uint32_t fn_2b31e20 = 0x2b31e20u; // size=228 AOB: 56 57 53 48 83 EC 50 48 89 D7 48 89 C8 31 C9 FF 10 48 85 C0 0F 84 ?? ?? ?? ?? 48 89 C6 48 8B 1F
constexpr uint32_t fn_2b31f10 = 0x2b31f10u; // size=612 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 05 00 00 48 89 D7 48 89 C8 31 C9 FF 10 48 85 C0
constexpr uint32_t fn_358cde0 = 0x358cde0u; // size=1216 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 CE 81 FA 01 00 00 6B 75 64 4C 8B BE D8 07
constexpr uint32_t fn_358ed90 = 0x358ed90u; // size=2700 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 0F 29 BC 24 90 00 00 00 0F 29 B4 24 80

} // namespace stalzoner_sdk::sr_client_screens_handbook_media
