#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\combat\mod.rs
namespace stalzoner_sdk::sr_client_features_combat_mod {

struct FeaturesCombatMod {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x30]; // +0x40
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x640]; // +0x90
    uint64_t f_6d0; // +0x6d0
    uint64_t f_6d8; // +0x6d8
    uint64_t f_6e0; // +0x6e0
    uint8_t pad_04[0x18]; // +0x6e8
    uint64_t f_700; // +0x700
    uint64_t f_708; // +0x708
    uint64_t f_710; // +0x710
    uint8_t pad_05[0x18]; // +0x718
    uint64_t f_730; // +0x730
    uint64_t f_738; // +0x738
    uint64_t f_740; // +0x740
    uint8_t pad_06[0x18]; // +0x748
    uint64_t f_760; // +0x760
    uint64_t f_768; // +0x768
    uint8_t pad_07[0xa8]; // +0x770
    vec128 f_818; // +0x818
    vec128 f_828; // +0x828
    vec128 f_838; // +0x838
};

// Functions
constexpr uint32_t fn_b4f160 = 0xb4f160u; // size=5910 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 07 00 00 66 44 0F 7F BC 24 30 07 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_combat_mod
