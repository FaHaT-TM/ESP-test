#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\hash_map\tree\mutable.rs
namespace stalzoner_sdk::sr_core_java_hash_map_tree_mutable {

struct JavaHashMapTreeMutable {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x58]; // +0x48
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
};

// Functions
constexpr uint32_t fn_812040 = 0x812040u; // size=439 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 CE 48 8B 2A 48 8B 5A 08 4C 8B 42 10 4C 8B
constexpr uint32_t fn_8b2bb0 = 0x8b2bb0u; // size=869 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 D3 49 89 C8 48 8B 4A 18 48 8B 02 4C 8B 7A
constexpr uint32_t fn_8bce00 = 0x8bce00u; // size=507 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 40 4C 8B 5A 18 4C 8B 12 48 8B 42 08 4C 8B 4A 10 4C 8B 42

} // namespace stalzoner_sdk::sr_core_java_hash_map_tree_mutable
