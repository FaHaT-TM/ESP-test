#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\throwing.rs
namespace stalzoner_sdk::sr_client_features_combat_throwing {

struct FeaturesCombatThrowing {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    float f_8; // +0x8
    uint32_t f_c; // +0xc
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    uint8_t pad_02[0x58]; // +0x78
    float f_d0; // +0xd0
    uint8_t pad_03[0xe4]; // +0xd4
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_04[0x8]; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    vec128 f_1d8; // +0x1d8
    vec128 f_1e8; // +0x1e8
    vec128 f_1f8; // +0x1f8
    uint8_t pad_05[0x10]; // +0x208
    uint64_t f_218; // +0x218
    uint32_t f_220; // +0x220
    uint8_t pad_06[0xd]; // +0x224
    uint8_t f_231; // +0x231
    uint8_t pad_07[0x1]; // +0x232
    uint8_t f_233; // +0x233
    uint8_t f_234; // +0x234
    uint8_t pad_08[0x373]; // +0x235
    uint64_t f_5a8; // +0x5a8
    uint8_t pad_09[0x18]; // +0x5b0
    double f_5c8; // +0x5c8
    uint8_t pad_10[0xc0]; // +0x5d0
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_11[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_12[0xa8]; // +0x6b8
    uint64_t f_760; // +0x760
    uint8_t pad_13[0xb0]; // +0x768
    uint64_t f_818; // +0x818
    uint64_t f_820; // +0x820
    uint8_t pad_14[0x8]; // +0x828
    uint64_t f_830; // +0x830
};

// Functions
constexpr uint32_t fn_be70d0 = 0xbe70d0u; // size=3336 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 13 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE E8 1F 3C 0E
constexpr uint32_t fn_c4c1b0 = 0xc4c1b0u; // size=5835 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 18 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 94 24 F0 17
constexpr uint32_t fn_cd6290 = 0xcd6290u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3F 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_combat_throwing
