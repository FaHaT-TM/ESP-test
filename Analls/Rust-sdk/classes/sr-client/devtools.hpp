#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools.rs
namespace stalzoner_sdk::sr_client_devtools {

struct Devtools {
    uint8_t pad_00[0x4]; // +0x0
    float f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_18d25e0 = 0x18d25e0u; // size=243 AOB: 56 57 53 48 83 EC 30 4D 85 C0 0F 84 ?? ?? ?? ?? 4C 89 C3 48 89 D6 48 89 CF 48 8B 01 F3 0F 10 00

} // namespace stalzoner_sdk::sr_client_devtools
