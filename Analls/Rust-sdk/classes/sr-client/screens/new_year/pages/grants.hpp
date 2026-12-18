#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\new_year\pages\grants.rs
namespace stalzoner_sdk::sr_client_screens_new_year_pages_grants {

struct ScreensNewYearPagesGrants {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x4]; // +0x18
    vec128 f_1c; // +0x1c
    uint8_t pad_02[0x4]; // +0x2c
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x4]; // +0x40
    vec128 f_44; // +0x44
    uint8_t pad_04[0x3c]; // +0x54
    uint64_t f_90; // +0x90
    uint8_t pad_05[0x10]; // +0x98
    uint32_t f_a8; // +0xa8
    uint8_t pad_06[0x4]; // +0xac
    uint32_t f_b0; // +0xb0
    uint32_t f_b4; // +0xb4
    uint8_t pad_07[0x28]; // +0xb8
    vec128 f_e0; // +0xe0
    uint8_t pad_08[0x80]; // +0xf0
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_09[0x48]; // +0x180
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_10[0x108]; // +0x1d8
    uint64_t f_2e0; // +0x2e0
    uint8_t pad_11[0x8]; // +0x2e8
    uint64_t f_2f0; // +0x2f0
    uint8_t pad_12[0x78]; // +0x2f8
    vec128 f_370; // +0x370
    uint8_t pad_13[0x2a30]; // +0x380
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_aef780 = 0xaef780u; // size=6749 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 23 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 20 23

} // namespace stalzoner_sdk::sr_client_screens_new_year_pages_grants
