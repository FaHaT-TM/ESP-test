#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\actors\first_person\scanner.rs
namespace stalzoner_sdk::sr_client_features_actors_first_person_scanner {

struct FeaturesActorsFirstPersonScanner {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x48
    vec128 f_50; // +0x50
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_02[0x10]; // +0x80
    uint64_t f_90; // +0x90
    uint64_t f_98; // +0x98
    uint8_t pad_03[0x13a8]; // +0xa0
    uint64_t f_1448; // +0x1448
    uint8_t pad_04[0xdd8]; // +0x1450
    uint64_t f_2228; // +0x2228
    uint64_t f_2230; // +0x2230
    uint8_t pad_05[0x80]; // +0x2238
    uint64_t f_22b8; // +0x22b8
};

// Functions
constexpr uint32_t fn_e79690 = 0xe79690u; // size=2027 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 44 0F 29 BC 24 90 01 00 00 44 0F 29 B4
constexpr uint32_t fn_f1d290 = 0xf1d290u; // size=1947 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 44 0F 29 BC 24 20 01 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_actors_first_person_scanner
