#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\settlement\slice.rs
namespace stalzoner_sdk::sr_client_features_settlement_slice {

struct FeaturesSettlementSlice {
    uint8_t pad_00[0x6]; // +0x0
    uint8_t f_6; // +0x6
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x13]; // +0x28
    uint32_t f_3b; // +0x3b
    uint8_t pad_03[0x41]; // +0x3f
    vec128 f_80; // +0x80
    uint8_t pad_04[0x88]; // +0x90
    vec128 f_118; // +0x118
    uint8_t pad_05[0x878]; // +0x128
    uint64_t f_9a0; // +0x9a0
    uint8_t pad_06[0x328]; // +0x9a8
    uint64_t f_cd0; // +0xcd0
    uint8_t pad_07[0x10]; // +0xcd8
    uint64_t f_ce8; // +0xce8
    uint8_t pad_08[0x2a08]; // +0xcf0
    uint64_t f_36f8; // +0x36f8
    uint64_t f_3700; // +0x3700
    uint64_t f_3708; // +0x3708
    uint64_t f_3710; // +0x3710
    uint8_t pad_09[0x240]; // +0x3718
    uint64_t f_3958; // +0x3958
    uint64_t f_3960; // +0x3960
    uint8_t pad_10[0x100]; // +0x3968
    vec128 f_3a68; // +0x3a68
    uint64_t f_3a78; // +0x3a78
};

// Functions
constexpr uint32_t fn_bbded0 = 0xbbded0u; // size=2711 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 B2 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 60 B2 00
constexpr uint32_t fn_bbe970 = 0xbbe970u; // size=930 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 18 3B 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 D7 48 89 CE 48
constexpr uint32_t fn_bbee70 = 0xbbee70u; // size=959 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 75 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CE 4C 89 C7 48
constexpr uint32_t fn_c3cd20 = 0xc3cd20u; // size=1016 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 30 01 00 00 48 89 CE 0F 28 84 24 90 01 00 00 0F 11 84
constexpr uint32_t fn_cd6130 = 0xcd6130u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 46 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_settlement_slice
