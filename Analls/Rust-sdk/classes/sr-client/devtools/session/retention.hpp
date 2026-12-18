#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\retention.rs
namespace stalzoner_sdk::sr_client_devtools_session_retention {

struct DevtoolsSessionRetention {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
};

// Functions
constexpr uint32_t fn_1e87fb0 = 0x1e87fb0u; // size=604 AOB: 56 57 53 48 81 EC D0 00 00 00 48 89 D6 48 89 CB B9 13 00 00 00 BA 01 00 00 00 E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_1e88210 = 0x1e88210u; // size=1935 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0A 00 00 4D 89 C6 49 89 D7 49 89 CD 48 8B 84 24

} // namespace stalzoner_sdk::sr_client_devtools_session_retention
