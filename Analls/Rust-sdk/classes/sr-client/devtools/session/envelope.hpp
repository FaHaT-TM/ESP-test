#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\envelope.rs
namespace stalzoner_sdk::sr_client_devtools_session_envelope {

struct DevtoolsSessionEnvelope {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x80]; // +0x28
    uint64_t f_a8; // +0xa8
};

// Functions
constexpr uint32_t fn_1da39c0 = 0x1da39c0u; // size=718 AOB: 56 57 48 81 EC 98 01 00 00 4C 89 C7 48 89 CE 49 8B 40 20 41 0F 10 00 41 0F 10 48 10 0F 11 8C 24
constexpr uint32_t fn_1ee4430 = 0x1ee4430u; // size=270 AOB: 41 57 41 56 56 57 53 48 83 EC 40 48 89 D3 48 8B 51 10 4C 8B B1 A8 00 00 00 49 39 D6 77 46 4C 89

} // namespace stalzoner_sdk::sr_client_devtools_session_envelope
