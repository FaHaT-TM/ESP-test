#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\ravent\round.rs
namespace stalzoner_sdk::sr_client_screens_ravent_round {

struct ScreensRaventRound {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x3]; // +0x5
    double f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_03[0x8]; // +0x50
    uint32_t f_58; // +0x58
    uint32_t f_5c; // +0x5c
    uint64_t f_60; // +0x60
    uint8_t pad_04[0x4]; // +0x68
    vec128 f_6c; // +0x6c
    uint8_t pad_05[0x4]; // +0x7c
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    uint8_t pad_06[0x80]; // +0xa0
    vec128 f_120; // +0x120
    uint8_t pad_07[0x88]; // +0x130
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_08[0x8]; // +0x1c8
    vec128 f_1d0; // +0x1d0
    uint8_t pad_09[0x98]; // +0x1e0
    double f_278; // +0x278
    double f_280; // +0x280
    uint8_t pad_10[0x1b0]; // +0x288
    uint64_t f_438; // +0x438
    uint64_t f_440; // +0x440
    uint8_t pad_11[0x28]; // +0x448
    uint64_t f_470; // +0x470
    uint8_t pad_12[0x30]; // +0x478
    uint64_t f_4a8; // +0x4a8
    uint64_t f_4b0; // +0x4b0
    uint8_t pad_13[0x28]; // +0x4b8
    uint64_t f_4e0; // +0x4e0
};

// Functions
constexpr uint32_t fn_4372460 = 0x4372460u; // size=28504 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 26 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 20 26

} // namespace stalzoner_sdk::sr_client_screens_ravent_round
