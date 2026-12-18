#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\types\polymorphic.rs
namespace stalzoner_sdk::sr_net_types_polymorphic {

struct TypesPolymorphic {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_3773600 = 0x3773600u; // size=750 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC A8 00 00 00 48 89 D6 48 89 CF 48 8B 01 48 8D 0D ?? ?? ?? ??
constexpr uint32_t fn_3784800 = 0x3784800u; // size=887 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC A8 00 00 00 48 89 D6 48 89 CF 48 8B 01 48 8D 0D ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_net_types_polymorphic
