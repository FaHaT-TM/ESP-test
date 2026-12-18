#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\nbt.rs
namespace stalzoner_sdk::sr_core_nbt {

struct Nbt {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_363f0b0 = 0x363f0b0u; // size=325 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 4C 24 20 48 8B 7A 10 48 85 FF 0F 84 F2 00
constexpr uint32_t fn_363f310 = 0x363f310u; // size=656 AOB: 56 57 53 48 81 EC D0 00 00 00 48 89 D7 48 89 CE B9 00 01 00 00 BA 01 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_core_nbt
