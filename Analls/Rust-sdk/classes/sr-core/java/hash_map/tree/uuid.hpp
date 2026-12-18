#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\hash_map\tree\uuid.rs
namespace stalzoner_sdk::sr_core_java_hash_map_tree_uuid {

struct JavaHashMapTreeUuid {
    uint8_t pad_00[0x18]; // +0x0
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x30]; // +0x40
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x28]; // +0x88
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x8]; // +0xc0
    uint64_t f_c8; // +0xc8
};

// Functions
constexpr uint32_t fn_362e3e0 = 0x362e3e0u; // size=658 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 4C 89 C7 48 89 D3 48 89 CE 48 89 54 24 28 4C 89 44 24 30 48

} // namespace stalzoner_sdk::sr_core_java_hash_map_tree_uuid
