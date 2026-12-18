#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\profile\decoded.rs
namespace stalzoner_sdk::sr_client_screens_social_profile_decoded {

struct ScreensSocialProfileDecoded {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_01[0xa8]; // +0x50
    uint64_t f_f8; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
};

// Functions
constexpr uint32_t fn_3334460 = 0x3334460u; // size=1684 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 01 00 00 48 89 D3 48 89 CF 48 8D 41 48 48 89 44

} // namespace stalzoner_sdk::sr_client_screens_social_profile_decoded
