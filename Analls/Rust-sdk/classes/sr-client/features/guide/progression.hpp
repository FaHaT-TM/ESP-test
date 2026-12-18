#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\guide\progression.rs
namespace stalzoner_sdk::sr_client_features_guide_progression {

struct FeaturesGuideProgression {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_01[0x8]; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_03[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_04[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_05[0x10]; // +0xb0
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint8_t pad_06[0x180]; // +0xd0
    uint64_t f_250; // +0x250
};

// Functions
constexpr uint32_t fn_1520b80 = 0x1520b80u; // size=2576 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 02 00 00 4C 89 C3 48 89 54 24 70 48 89 CE 4D 8B
constexpr uint32_t fn_1521b10 = 0x1521b10u; // size=2309 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 88 54 24 2F 48 83 B9 48 8B 00 00 FF 0F
constexpr uint32_t fn_1522420 = 0x1522420u; // size=767 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 4C 89 C6 83 B9 00 FB 00 00 02 0F 84 7A

} // namespace stalzoner_sdk::sr_client_features_guide_progression
