#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\root_case.rs
namespace stalzoner_sdk::sr_core_java_root_case {

struct JavaRootCase {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_36163d0 = 0x36163d0u; // size=904 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 8B 51 08 4C 8B 51 10 48 C7 C0 FF FF FF FF 49
constexpr uint32_t fn_3617ce0 = 0x3617ce0u; // size=234 AOB: 48 83 EC 28 31 C0 81 F9 22 1E 00 00 BA 09 02 00 00 48 0F 42 D0 48 8D 05 ?? ?? ?? ?? 39 8C D0 28

} // namespace stalzoner_sdk::sr_core_java_root_case
