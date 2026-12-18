#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\divergence.rs
namespace stalzoner_sdk::sr_client_devtools_session_divergence {

struct DevtoolsSessionDivergence {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x38
    vec128 f_40; // +0x40
    uint8_t pad_03[0x1d0]; // +0x50
    uint64_t f_220; // +0x220
};

// Functions
constexpr uint32_t fn_2a52230 = 0x2a52230u; // size=11364 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 04 00 00 66 0F 7F BC 24 10 04 00 00 66 0F 7F B4

} // namespace stalzoner_sdk::sr_client_devtools_session_divergence
