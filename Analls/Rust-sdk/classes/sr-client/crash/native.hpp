#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\crash\native.rs
namespace stalzoner_sdk::sr_client_crash_native {

struct CrashNative {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_1df90c0 = 0x1df90c0u; // size=689 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 89 D6 48 89 CF 48 8D 4C 24 30 E8 9D
constexpr uint32_t fn_1e90630 = 0x1e90630u; // size=1137 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 B0 01 86 05 90 F9 F3 02 84 C0 74 08 45 31 E4 E9

} // namespace stalzoner_sdk::sr_client_crash_native
