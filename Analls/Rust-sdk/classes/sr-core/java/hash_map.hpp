#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\hash_map.rs
namespace stalzoner_sdk::sr_core_java_hash_map {

struct JavaHashMap {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_361fde0 = 0x361fde0u; // size=345 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 83 EC 30 4C 89 C7 48 89 D6 4C 8B AC 24 90 00 00 00 49 83 F9
constexpr uint32_t fn_3620150 = 0x3620150u; // size=253 AOB: 56 57 53 48 83 EC 20 48 89 C8 48 8B 0A 4D 8B 50 10 4C 39 D1 0F 83 ?? ?? ?? ?? 4C 8B 4A F8 4D 39
constexpr uint32_t fn_3620250 = 0x3620250u; // size=568 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 49 89 D7 4C 8B 59 08 49 8B 50 10 49 39 D3 0F 83
constexpr uint32_t fn_3624960 = 0x3624960u; // size=470 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 D0 48 D1 E8 ?? ?? ?? ?? 48 83 C7 F8 48 8D
constexpr uint32_t fn_3625120 = 0x3625120u; // size=2126 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 48 89 4C 24 48 48 89 54 24 40 48 83 FA
constexpr uint32_t fn_3625970 = 0x3625970u; // size=3083 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 89 4C 24 60 4C 89 C6 49 89 D7 49 89

} // namespace stalzoner_sdk::sr_core_java_hash_map
