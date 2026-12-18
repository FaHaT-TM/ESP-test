#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-game\src\java_math\fdlibm.rs
namespace stalzoner_sdk::sr_game_java_math_fdlibm {

struct JavaMathFdlibm {
    uint8_t pad_00[0x8]; // +0x0
    double f_8; // +0x8
    uint8_t pad_01[0x3]; // +0x10
    uint32_t f_13; // +0x13
};

// Functions
constexpr uint32_t fn_3674150 = 0x3674150u; // size=6361 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 66 44 0F 29 BC 24 40 03 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_game_java_math_fdlibm
