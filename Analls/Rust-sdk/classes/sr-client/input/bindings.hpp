#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\input\bindings.rs
namespace stalzoner_sdk::sr_client_input_bindings {

struct InputBindings {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x5
    uint8_t f_7; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0x1]; // +0x30
    uint8_t f_31; // +0x31
    uint8_t pad_03[0x6]; // +0x32
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_04[0x38]; // +0x48
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    vec128 f_90; // +0x90
    uint64_t f_a0; // +0xa0
    uint8_t pad_05[0x8]; // +0xa8
    uint64_t f_b0; // +0xb0
    uint8_t pad_06[0x10]; // +0xb8
    uint64_t f_c8; // +0xc8
    uint8_t pad_07[0x8]; // +0xd0
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint32_t f_f8; // +0xf8
    uint8_t pad_08[0x14]; // +0xfc
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_09[0x10]; // +0x120
    uint64_t f_130; // +0x130
    uint8_t pad_10[0x8]; // +0x138
    uint64_t f_140; // +0x140
    uint64_t f_148; // +0x148
    uint8_t pad_11[0x50]; // +0x150
    uint64_t f_1a0; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint8_t pad_12[0xe]; // +0x1b0
    uint8_t f_1be; // +0x1be
    uint8_t pad_13[0x279]; // +0x1bf
    uint64_t f_438; // +0x438
    uint8_t pad_14[0x8]; // +0x440
    uint64_t f_448; // +0x448
    uint8_t pad_15[0x240]; // +0x450
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_16[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_17[0x1558]; // +0x6b8
    uint64_t f_1c10; // +0x1c10
    uint64_t f_1c18; // +0x1c18
    uint64_t f_1c20; // +0x1c20
    uint64_t f_1c28; // +0x1c28
    uint8_t pad_18[0xd0]; // +0x1c30
    uint64_t f_1d00; // +0x1d00
    uint32_t f_1d08; // +0x1d08
    uint8_t pad_19[0x10a4]; // +0x1d0c
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_87eb30 = 0x87eb30u; // size=468 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 40 48 8B 7A 08 4C 8B 72 10 49 39 FE 49 89 F8 4D 0F 47
constexpr uint32_t fn_a57e40 = 0xa57e40u; // size=324 AOB: 41 57 41 56 56 57 55 53 48 83 EC 68 89 D5 48 89 CB 66 89 54 24 2E 0F B7 CA 48 8B 53 28 48 39 CA
constexpr uint32_t fn_a57f90 = 0xa57f90u; // size=964 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 83 39 01 0F 85 ?? ?? ?? ?? 48 89 CE 4C 3B 49 10
constexpr uint32_t fn_a58360 = 0xa58360u; // size=208 AOB: 56 48 83 EC 40 48 89 CE 80 39 00 0F 84 ?? ?? ?? ?? 0F B7 56 08 48 C7 06 00 00 00 00 48 8B 46 28
constexpr uint32_t fn_a58430 = 0xa58430u; // size=3598 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0D 00 00 66 0F 7F B4 24 80 0D 00 00 44 89 CB 4C
constexpr uint32_t fn_a59240 = 0xa59240u; // size=288 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 28 48 89 CE 4D 8B B8 A0 01 00 00 49 8B 47 10 48 B9 FF FF FF
constexpr uint32_t fn_a59460 = 0xa59460u; // size=518 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 CE 4D 85 C0 0F 84 ?? ?? ?? ?? 4C 89 C3 49
constexpr uint32_t fn_a59670 = 0xa59670u; // size=285 AOB: 56 57 53 48 83 EC 30 89 D7 48 89 CE 66 89 54 24 2E 48 83 B9 C0 00 00 00 00 0F 84 ?? ?? ?? ?? 48
constexpr uint32_t fn_a5a140 = 0xa5a140u; // size=340 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 40 48 89 CE 4D 85 C0 0F 84 ?? ?? ?? ?? 4C 89 C7 48 89
constexpr uint32_t fn_a5a2a0 = 0xa5a2a0u; // size=2612 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0B 00 00 4C 89 C7 49 89 D4 48 89 CE 49 8B 88 E8
constexpr uint32_t fn_bfa680 = 0xbfa680u; // size=8489 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 8C 24 20 14
constexpr uint32_t fn_c02c80 = 0xc02c80u; // size=4387 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 80 B9 BA 49 01 00 01 0F 85 ?? ?? ?? ?? 49 89 D6
constexpr uint32_t fn_16cfc10 = 0x16cfc10u; // size=455 AOB: 56 57 53 48 81 EC 40 02 00 00 89 D3 48 89 CE 48 8B 01 0F B7 51 08 48 C7 01 00 00 00 00 48 83 F8
constexpr uint32_t fn_16d0ae0 = 0x16d0ae0u; // size=828 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 0F 7F 74 24 70 48 89 CE 4C 8B A1 A8

} // namespace stalzoner_sdk::sr_client_input_bindings
