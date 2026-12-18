#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\fastutil_primitive.rs
namespace stalzoner_sdk::sr_core_java_fastutil_primitive {

struct JavaFastutilPrimitive {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
};

// Functions
constexpr uint32_t fn_3646f80 = 0x3646f80u; // size=1178 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 4C 89 C3 49 89 D6 48 89 CE B9 00 02 00

} // namespace stalzoner_sdk::sr_core_java_fastutil_primitive
