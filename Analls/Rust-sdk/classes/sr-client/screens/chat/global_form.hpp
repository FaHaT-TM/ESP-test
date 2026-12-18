#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\chat\global_form.rs
namespace stalzoner_sdk::sr_client_screens_chat_global_form {

struct ScreensChatGlobalForm {
    uint8_t pad_00[0x4]; // +0x0
    double f_4; // +0x4
    uint8_t pad_01[0x4]; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x28]; // +0x30
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x34]; // +0x60
    float f_94; // +0x94
    float f_98; // +0x98
    uint8_t pad_04[0x6c]; // +0x9c
    vec128 f_108; // +0x108
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x3a8]; // +0x120
    uint32_t f_4c8; // +0x4c8
    uint32_t f_4cc; // +0x4cc
    uint8_t pad_06[0xc]; // +0x4d0
    uint32_t f_4dc; // +0x4dc
    uint32_t f_4e0; // +0x4e0
    uint8_t pad_07[0x2c]; // +0x4e4
    vec128 f_510; // +0x510
    uint8_t pad_08[0x8]; // +0x520
    vec128 f_528; // +0x528
    uint8_t pad_09[0x8]; // +0x538
    vec128 f_540; // +0x540
    uint8_t pad_10[0x8]; // +0x550
    vec128 f_558; // +0x558
    uint8_t pad_11[0x8]; // +0x568
    vec128 f_570; // +0x570
    uint8_t pad_12[0x8]; // +0x580
    vec128 f_588; // +0x588
    uint8_t pad_13[0x10]; // +0x598
    uint64_t f_5a8; // +0x5a8
    uint64_t f_5b0; // +0x5b0
    uint64_t f_5b8; // +0x5b8
    uint64_t f_5c0; // +0x5c0
    uint64_t f_5c8; // +0x5c8
    uint64_t f_5d0; // +0x5d0
    uint8_t pad_14[0x8]; // +0x5d8
    uint64_t f_5e0; // +0x5e0
    uint64_t f_5e8; // +0x5e8
    uint64_t f_5f0; // +0x5f0
    uint64_t f_5f8; // +0x5f8
    uint64_t f_600; // +0x600
    uint64_t f_608; // +0x608
    uint64_t f_610; // +0x610
    uint64_t f_618; // +0x618
    uint8_t pad_15[0x8]; // +0x620
    uint64_t f_628; // +0x628
    uint64_t f_630; // +0x630
    uint64_t f_638; // +0x638
    uint64_t f_640; // +0x640
    uint64_t f_648; // +0x648
    uint64_t f_650; // +0x650
    uint32_t f_658; // +0x658
    uint8_t pad_16[0x4]; // +0x65c
    uint64_t f_660; // +0x660
    vec128 f_668; // +0x668
    vec128 f_678; // +0x678
    uint32_t f_688; // +0x688
    uint64_t f_68c; // +0x68c
    uint8_t pad_17[0x24]; // +0x694
    uint64_t f_6b8; // +0x6b8
    double f_6c0; // +0x6c0
    uint32_t f_6c8; // +0x6c8
    uint8_t pad_18[0x30]; // +0x6cc
    double f_6fc; // +0x6fc
    uint32_t f_704; // +0x704
    uint8_t pad_19[0x30]; // +0x708
    double f_738; // +0x738
    uint32_t f_740; // +0x740
    uint8_t pad_20[0x20]; // +0x744
    vec128 f_764; // +0x764
    double f_774; // +0x774
    uint32_t f_77c; // +0x77c
    uint8_t pad_21[0x20]; // +0x780
    vec128 f_7a0; // +0x7a0
    double f_7b0; // +0x7b0
    uint32_t f_7b8; // +0x7b8
    uint64_t f_7bc; // +0x7bc
    uint8_t pad_22[0x25ec]; // +0x7c4
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_20ba500 = 0x20ba500u; // size=490 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 70 48 89 D7 48 89 CE 4C 8B B9 38 06 00 00 49 83 FF FF 74
constexpr uint32_t fn_20ba6f0 = 0x20ba6f0u; // size=2132 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 05 00 00 0F 29 B4 24 60 05 00 00 48 89 CE 48 8B
constexpr uint32_t fn_21a6fd0 = 0x21a6fd0u; // size=4119 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 03 00 00 44 0F 29 B4 24 60 03 00 00 44 0F 29 AC
constexpr uint32_t fn_21a7ff0 = 0x21a7ff0u; // size=995 AOB: 41 57 41 56 56 57 55 53 48 81 EC 48 02 00 00 0F B6 1A 85 DB 74 16 83 FB 01 0F 85 ?? ?? ?? ?? 31
constexpr uint32_t fn_21a83e0 = 0x21a83e0u; // size=849 AOB: 41 57 41 56 56 57 55 53 48 81 EC 98 00 00 00 4C 89 CF 44 89 C3 89 D5 48 89 CE 0F B6 15 13 FE C2
constexpr uint32_t fn_221e750 = 0x221e750u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 69 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_screens_chat_global_form
