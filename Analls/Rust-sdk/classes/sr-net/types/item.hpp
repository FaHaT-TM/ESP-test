#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\types\item.rs
namespace stalzoner_sdk::sr_net_types_item {

struct TypesItem {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_d15ab0 = 0xd15ab0u; // size=1051 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 8B 05 5B 82 25 04 65 48 8B 14 25 58 00

} // namespace stalzoner_sdk::sr_net_types_item
