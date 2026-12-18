#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\cast\compiled_cache.rs
namespace stalzoner_sdk::sr_anim_cast_compiled_cache {

struct CastCompiledCache {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_6a01a0 = 0x6a01a0u; // size=1030 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 48 8B 41 20 48 89 84 24 B0 00 00 00 48

} // namespace stalzoner_sdk::sr_anim_cast_compiled_cache
