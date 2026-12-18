#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\abilities.rs
namespace stalzoner_sdk::sr_client_screens_ravent_abilities {

struct ScreensRaventAbilities {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x4]; // +0x40
    vec128 f_44; // +0x44
    uint8_t pad_04[0x6c]; // +0x54
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x18]; // +0xd0
    vec128 f_e8; // +0xe8
    uint8_t pad_06[0x4]; // +0xf8
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_07[0xc]; // +0x110
    vec128 f_11c; // +0x11c
    uint32_t f_12c; // +0x12c
    uint8_t pad_08[0xb4]; // +0x130
    vec128 f_1e4; // +0x1e4
    uint8_t pad_09[0x284]; // +0x1f4
    uint64_t f_478; // +0x478
    uint64_t f_480; // +0x480
    uint8_t pad_10[0x8]; // +0x488
    uint64_t f_490; // +0x490
};

// Functions
constexpr uint32_t fn_35c6120 = 0x35c6120u; // size=12846 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 28 1A 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F AC 24 10

} // namespace stalzoner_sdk::sr_client_screens_ravent_abilities
