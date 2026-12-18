#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\logging.rs
namespace stalzoner_sdk::sr_client_logging {

struct Logging {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_2f81ae0 = 0x2f81ae0u; // size=6281 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 48 89 D6 48 89 CD 8B 05 51 0C E3 01 85

} // namespace stalzoner_sdk::sr_client_logging
