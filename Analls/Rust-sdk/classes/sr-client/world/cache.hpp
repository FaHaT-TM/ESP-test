#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\cache.rs
namespace stalzoner_sdk::sr_client_world_cache {

struct WorldCache {
    uint8_t pad_00[0x1]; // +0x0
    vec128 f_1; // +0x1
    vec128 f_11; // +0x11
    uint8_t pad_01[0x3]; // +0x21
    uint32_t f_24; // +0x24
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
};

// Functions
constexpr uint32_t fn_3141c10 = 0x3141c10u; // size=2507 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 44 89 CF 44 89 C3 48 89 CE 48 8D 4C 24
constexpr uint32_t fn_31425e0 = 0x31425e0u; // size=2237 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 41 00 00 E8 ?? ?? ?? ?? 48 29 C4 48 89 CE 48 83 3A FF
constexpr uint32_t fn_3142ea0 = 0x3142ea0u; // size=3730 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 08 00 00 4D 89 CD 48 89 D7 49 89 CC 48 C7 44 24
constexpr uint32_t fn_31d2920 = 0x31d2920u; // size=469 AOB: 56 48 81 EC F0 00 00 00 48 89 CE 48 8D 8C 24 C0 00 00 00 48 89 F2 E8 ?? ?? ?? ?? 83 BC 24 C0 00

} // namespace stalzoner_sdk::sr_client_world_cache
