#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\clan_tournament\presentation.rs
namespace stalzoner_sdk::sr_client_features_clan_tournament_presentation {

struct FeaturesClanTournamentPresentation {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x4]; // +0xb
    uint32_t f_f; // +0xf
    uint8_t pad_03[0x5]; // +0x13
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_04[0x4]; // +0x24
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    uint8_t pad_05[0x1]; // +0x78
    uint8_t f_79; // +0x79
    uint8_t f_7a; // +0x7a
    uint8_t f_7b; // +0x7b
    uint8_t pad_06[0x74]; // +0x7c
    uint32_t f_f0; // +0xf0
    uint8_t pad_07[0x584]; // +0xf4
    uint64_t f_678; // +0x678
    uint8_t pad_08[0x10]; // +0x680
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_09[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_10[0x2f30]; // +0x6b8
    uint64_t f_35e8; // +0x35e8
    uint32_t f_35f0; // +0x35f0
};

// Functions
constexpr uint32_t fn_1f61950 = 0x1f61950u; // size=6677 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 66 44 0F 7F BC 24 A0 01 00 00 66 44 0F
constexpr uint32_t fn_1f678e0 = 0x1f678e0u; // size=7898 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 44 0F 29 94 24 10 01 00 00 44 0F 29 8C

} // namespace stalzoner_sdk::sr_client_features_clan_tournament_presentation
