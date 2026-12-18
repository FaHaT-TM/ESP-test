#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\vfs\derived\signatures.rs
namespace stalzoner_sdk::sr_core_vfs_derived_signatures {

struct VfsDerivedSignatures {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4a1dfd0u; // size=24 align=8 drop=0x3628f40 methods=2

// Functions
constexpr uint32_t fn_362a5b0 = 0x362a5b0u; // size=786 AOB: 41 57 41 56 56 57 53 48 81 EC 10 01 00 00 4C 89 C6 48 89 D7 48 89 CA 48 8B 84 24 60 01 00 00 4C
constexpr uint32_t fn_362c330 = 0x362c330u; // size=2053 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 66 44 0F 7F 84 24 70 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_core_vfs_derived_signatures
