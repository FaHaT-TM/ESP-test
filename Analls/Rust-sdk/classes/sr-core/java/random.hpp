#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\random.rs
namespace stalzoner_sdk::sr_core_java_random {

struct JavaRandom {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_2b50b40 = 0x2b50b40u; // size=301 AOB: 41 56 56 57 53 48 83 EC 28 48 83 FA 02 0F 82 ?? ?? ?? ?? 49 89 D1 49 BB FF FF FF FF FF FF 00 00

} // namespace stalzoner_sdk::sr_core_java_random
