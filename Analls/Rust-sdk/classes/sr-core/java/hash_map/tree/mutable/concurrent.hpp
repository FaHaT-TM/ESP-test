#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\hash_map\tree\mutable\concurrent.rs
namespace stalzoner_sdk::sr_core_java_hash_map_tree_mutable_concurrent {

struct JavaHashMapTreeMutableConcurrent {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_3644420 = 0x3644420u; // size=1436 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 8B 51 40 48 B8 99 99 99 99 99 99 99

} // namespace stalzoner_sdk::sr_core_java_hash_map_tree_mutable_concurrent
