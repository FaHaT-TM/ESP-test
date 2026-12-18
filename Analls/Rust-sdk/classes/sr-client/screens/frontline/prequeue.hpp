#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\frontline\prequeue.rs
namespace stalzoner_sdk::sr_client_screens_frontline_prequeue {

struct ScreensFrontlinePrequeue {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0xa8]; // +0x18
    vec128 f_c0; // +0xc0
    uint8_t pad_02[0x80]; // +0xd0
    uint64_t f_150; // +0x150
    uint64_t f_158; // +0x158
    uint8_t pad_03[0x38]; // +0x160
    uint32_t f_198; // +0x198
    uint8_t pad_04[0x274]; // +0x19c
    uint64_t f_410; // +0x410
};

// Functions
constexpr uint32_t fn_1692c40 = 0x1692c40u; // size=1503 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 0F 00 00 0F 29 B4 24 50 0F 00 00 45 89 CF 4C 89

} // namespace stalzoner_sdk::sr_client_screens_frontline_prequeue
