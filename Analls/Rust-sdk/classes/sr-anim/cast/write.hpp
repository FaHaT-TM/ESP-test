#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-anim\src\cast\write.rs
namespace stalzoner_sdk::sr_anim_cast_write {

struct CastWrite {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x130]; // +0x48
    uint64_t f_178; // +0x178
    uint64_t f_180; // +0x180
    uint8_t pad_03[0x8]; // +0x188
    uint64_t f_190; // +0x190
    uint64_t f_198; // +0x198
    uint8_t pad_04[0x8]; // +0x1a0
    uint64_t f_1a8; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_05[0x8]; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_06[0x8]; // +0x1d0
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
};

// Functions
constexpr uint32_t fn_6aa300 = 0x6aa300u; // size=4012 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 48 89 8C 24 F8 00 00 00 48 C7 44 24 60
constexpr uint32_t fn_4348260 = 0x4348260u; // size=1654 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 49 89 D4 48 89 CB 48 C7 44 24 28 00 00 00 00 48
constexpr uint32_t fn_43488e0 = 0x43488e0u; // size=2542 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 49 89 D4 49 89 CE 48 C7 44 24 28 00 00

} // namespace stalzoner_sdk::sr_anim_cast_write
