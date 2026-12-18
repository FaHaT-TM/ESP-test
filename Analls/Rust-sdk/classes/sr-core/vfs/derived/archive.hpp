#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\vfs\derived\archive.rs
namespace stalzoner_sdk::sr_core_vfs_derived_archive {

struct VfsDerivedArchive {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_01[0xe]; // +0x30
    uint8_t f_3e; // +0x3e
    uint8_t pad_02[0x1]; // +0x3f
    uint64_t f_40; // +0x40
    uint8_t pad_03[0x278]; // +0x48
    uint64_t f_2c0; // +0x2c0
    uint8_t pad_04[0x10a]; // +0x2c8
    uint32_t f_3d2; // +0x3d2
    uint8_t pad_05[0x2]; // +0x3d6
    uint64_t f_3d8; // +0x3d8
};

// Functions
constexpr uint32_t fn_36369c0 = 0x36369c0u; // size=8589 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 84 24 D0 03 00 00 66 0F 7F
constexpr uint32_t fn_3638b50 = 0x3638b50u; // size=2966 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 D6 48 89 8C 24 80 00 00 00 4C 89

} // namespace stalzoner_sdk::sr_core_vfs_derived_archive
