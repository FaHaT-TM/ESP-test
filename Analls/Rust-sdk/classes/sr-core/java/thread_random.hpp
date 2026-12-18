#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\thread_random.rs
namespace stalzoner_sdk::sr_core_java_thread_random {

struct JavaThreadRandom {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    float f_8; // +0x8
    vec128 f_c; // +0xc
    vec128 f_1c; // +0x1c
};

// Functions
constexpr uint32_t fn_70e1a0 = 0x70e1a0u; // size=1089 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 70 44 0F 29 54 24 60 44 0F 29 4C 24 50 44 0F 29 44 24

} // namespace stalzoner_sdk::sr_core_java_thread_random
