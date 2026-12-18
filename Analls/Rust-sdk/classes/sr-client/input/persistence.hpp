#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\input\persistence.rs
namespace stalzoner_sdk::sr_client_input_persistence {

struct InputPersistence {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_1e17820 = 0x1e17820u; // size=2994 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 01 00 00 4C 89 C3 49 89 D6 48 89 CF 48 8D 8C 24
constexpr uint32_t fn_1e183e0 = 0x1e183e0u; // size=1311 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 4C 89 C3 49 89 D6 48 89 CE 48 8B 79 08

} // namespace stalzoner_sdk::sr_client_input_persistence
