#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-report\src\crash.rs
namespace stalzoner_sdk::sr_report_crash {

struct Crash {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_3c09210 = 0x3c09210u; // size=532 AOB: 41 57 41 56 56 57 53 48 83 EC 30 48 8B 02 4C 8B 52 08 4D 39 C1 0F 82 ?? ?? ?? ?? 4D 39 D1 0F 87

} // namespace stalzoner_sdk::sr_report_crash
