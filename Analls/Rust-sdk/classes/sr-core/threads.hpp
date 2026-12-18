#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\threads.rs
namespace stalzoner_sdk::sr_core_threads {

struct Threads {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    vec128 f_50; // +0x50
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
constexpr uint32_t fn_360aca0 = 0x360aca0u; // size=3663 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 48 89 4C 24 38 FF 15 2A 64 E2 00 48 89
constexpr uint32_t fn_360baf0 = 0x360baf0u; // size=366 AOB: 56 57 48 81 EC 98 00 00 00 48 89 D6 48 89 CF FF 15 53 5A E2 00 48 89 C1 48 89 FA 41 89 F0 FF 15

} // namespace stalzoner_sdk::sr_core_threads
