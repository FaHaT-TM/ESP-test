#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\case.rs
namespace stalzoner_sdk::sr_core_java_case {

struct JavaCase {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint32_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_3616e40 = 0x3616e40u; // size=262 AOB: 48 83 EC 28 8D 41 BF 66 83 F8 1A 73 0A 83 C9 20 89 C8 48 83 C4 28 C3 0F B7 C1 3D 80 00 00 00 72
constexpr uint32_t fn_3632900 = 0x3632900u; // size=1128 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 CB 0F B7 4A 10 66 85 C9 74 14 66 C7 42 10

} // namespace stalzoner_sdk::sr_core_java_case
