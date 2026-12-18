#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\hash_map\tree.rs
namespace stalzoner_sdk::sr_core_java_hash_map_tree {

struct JavaHashMapTree {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_01[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_04[0x20]; // +0xb0
    uint64_t f_d0; // +0xd0
};

// Functions
constexpr uint32_t fn_3643110 = 0x3643110u; // size=283 AOB: 56 57 48 83 EC 28 49 39 D1 0F 83 ?? ?? ?? ?? 48 89 C8 4D 6B D9 38 42 80 7C 19 20 00 0F 84 B1 00
constexpr uint32_t fn_3643230 = 0x3643230u; // size=283 AOB: 56 57 48 83 EC 28 49 39 D1 0F 83 ?? ?? ?? ?? 48 89 C8 4D 6B D9 38 42 80 7C 19 10 00 0F 84 B1 00
constexpr uint32_t fn_3643350 = 0x3643350u; // size=740 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 89 D7 48 8B 51 10 48 39 D7 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_3643640 = 0x3643640u; // size=371 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 4D 89 CE 4D 89 C7 49 89 D5 48 89 CE 4C 8B 62 20
constexpr uint32_t fn_36437c0 = 0x36437c0u; // size=1126 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 4C 8B 61 40 48 B8 99 99 99 99 99 99 99
constexpr uint32_t fn_3643c30 = 0x3643c30u; // size=747 AOB: 56 57 53 48 83 EC 30 4C 89 44 24 28 49 39 D1 0F 83 ?? ?? ?? ?? 49 6B C1 38 C6 44 01 30 01 83 3C
constexpr uint32_t fn_3643f20 = 0x3643f20u; // size=658 AOB: 48 83 EC 58 48 8B 41 10 48 39 C2 0F 83 ?? ?? ?? ?? 49 39 C0 0F 83 ?? ?? ?? ?? 48 8B 41 08 46 8B
constexpr uint32_t fn_36441c0 = 0x36441c0u; // size=594 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 8B 41 40 48 39 C2 0F 83 ?? ?? ?? ?? 48 89 CB
constexpr uint32_t fn_36449c0 = 0x36449c0u; // size=1307 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 89 D7 48 89 CE 89 54 24 2C 48 83 B9 E0 00 00 00
constexpr uint32_t fn_3644ee0 = 0x3644ee0u; // size=999 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 8B 41 40 48 39 C2 0F 83 ?? ?? ?? ?? 48 8B 41
constexpr uint32_t fn_3646450 = 0x3646450u; // size=2751 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 D7 48 8B 51 10 48 39 D7 0F 83 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_core_java_hash_map_tree
