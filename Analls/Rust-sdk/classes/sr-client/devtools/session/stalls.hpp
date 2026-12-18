#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\stalls.rs
namespace stalzoner_sdk::sr_client_devtools_session_stalls {

struct DevtoolsSessionStalls {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_dc5880 = 0xdc5880u; // size=2111 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4D 89 CE 4C 89 C7 49 89 D7 49 89 CC 48

} // namespace stalzoner_sdk::sr_client_devtools_session_stalls
