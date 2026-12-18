#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\attribs\values.rs
namespace stalzoner_sdk::sr_net_attribs_values {

struct AttribsValues {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_3909970 = 0x3909970u; // size=417 AOB: 41 57 41 56 56 57 53 48 81 EC A0 00 00 00 49 89 D7 48 8B 52 08 49 8B 7F 10 48 89 D3 48 29 FB 0F

} // namespace stalzoner_sdk::sr_net_attribs_values
