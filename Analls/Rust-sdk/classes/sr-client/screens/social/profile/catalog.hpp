#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\catalog.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_catalog {

struct ScreensSocialProfileCatalog {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint8_t pad_03[0x8]; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    vec128 f_b0; // +0xb0
    vec128 f_c0; // +0xc0
    vec128 f_d0; // +0xd0
    vec128 f_e0; // +0xe0
    vec128 f_f0; // +0xf0
};

// Functions
constexpr uint32_t fn_18e5720 = 0x18e5720u; // size=9829 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 04 00 00 44 0F 29 94 24 C0 04 00 00 44 0F 29 8C

} // namespace stalzoner_sdk::sr_client_screens_social_profile_catalog
