#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\logging\files.rs
namespace stalzoner_sdk::sr_client_logging_files {

struct LoggingFiles {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x47ef370u; // size=32 align=8 drop=0x288a0 methods=1

// Functions
constexpr uint32_t fn_2044430 = 0x2044430u; // size=6733 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 C6 48 89 D7 49 89 CE 48 8B 05 65
constexpr uint32_t fn_221ddb0 = 0x221ddb0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 33 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_logging_files
