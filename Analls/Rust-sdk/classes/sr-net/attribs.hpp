#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\attribs.rs
namespace stalzoner_sdk::sr_net_attribs {

struct Attribs {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3923030 = 0x3923030u; // size=1864 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 66 44 0F 7F 84 24 20 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_net_attribs
