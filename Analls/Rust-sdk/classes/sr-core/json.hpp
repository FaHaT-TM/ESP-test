#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\json.rs
namespace stalzoner_sdk::sr_core_json {

struct Json {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_3612500 = 0x3612500u; // size=617 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 4C 89 44 24 30 48 89 D0 48 89 CF 4C 8B 72 10 48
constexpr uint32_t fn_3612770 = 0x3612770u; // size=686 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 4D 89 CE 48 89 D0 49 89 CD 4C 8B 7A 10 48 8B 52
constexpr uint32_t fn_3614b00 = 0x3614b00u; // size=3153 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4C 8B 6A 20 49 FF C5 4C 89 6A 20 48 C7
constexpr uint32_t fn_3615760 = 0x3615760u; // size=1912 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 4C 8B 6A 08 4C 8B 62 20 4D 39 EC 0F 83
constexpr uint32_t fn_3615ee0 = 0x3615ee0u; // size=214 AOB: 56 48 83 EC 30 48 8B 42 08 4C 8B 42 20 49 39 C0 73 48 4C 8B 12 4C 8D 1D ?? ?? ?? ?? 4D 89 C1 EB

} // namespace stalzoner_sdk::sr_core_json
