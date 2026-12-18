#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\rudolf\result.rs
namespace stalzoner_sdk::sr_client_screens_rudolf_result {

struct ScreensRudolfResult {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_02[0x4]; // +0xc
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint8_t pad_03[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint8_t pad_04[0x20]; // +0x40
    vec128 f_60; // +0x60
    vec128 f_70; // +0x70
    uint8_t pad_05[0x9]; // +0x80
    vec128 f_89; // +0x89
    vec128 f_99; // +0x99
    vec128 f_a9; // +0xa9
    uint8_t pad_06[0xc]; // +0xb9
    vec128 f_c5; // +0xc5
    uint8_t pad_07[0x23]; // +0xd5
    vec128 f_f8; // +0xf8
    vec128 f_108; // +0x108
    uint8_t pad_08[0x4]; // +0x118
    vec128 f_11c; // +0x11c
    uint32_t f_12c; // +0x12c
    uint8_t pad_09[0x5c]; // +0x130
    vec128 f_18c; // +0x18c
    vec128 f_19c; // +0x19c
    uint32_t f_1ac; // +0x1ac
    uint8_t pad_10[0x1d]; // +0x1b0
    vec128 f_1cd; // +0x1cd
    vec128 f_1dd; // +0x1dd
    vec128 f_1ed; // +0x1ed
    vec128 f_1fd; // +0x1fd
};

// Functions
constexpr uint32_t fn_173e650 = 0x173e650u; // size=12068 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 E8 ?? ?? ?? ?? AA D7 BC 02 48 29 C4 44 0F 29 BC 24 D0 25

} // namespace stalzoner_sdk::sr_client_screens_rudolf_result
