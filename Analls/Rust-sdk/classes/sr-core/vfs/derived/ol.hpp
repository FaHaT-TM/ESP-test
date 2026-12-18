#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\vfs\derived\ol.rs
namespace stalzoner_sdk::sr_core_vfs_derived_ol {

struct VfsDerivedOl {
    uint8_t pad_00[0x38]; // +0x0
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_01[0x8]; // +0x50
    uint32_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_3636700 = 0x3636700u; // size=197 AOB: 48 83 EC 28 89 D0 8B 51 58 39 D0 0F 42 D0 0F AF 51 5C 4C 8B 41 40 49 39 D0 0F 82 ?? ?? ?? ?? 4C

} // namespace stalzoner_sdk::sr_core_vfs_derived_ol
