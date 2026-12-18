#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\fake_clans.rs
namespace stalzoner_sdk::sr_client_devtools_fake_clans {

struct DevtoolsFakeClans {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_01[0x4]; // +0x1c
    vec128 f_20; // +0x20
    uint8_t pad_02[0x20]; // +0x30
    vec128 f_50; // +0x50
    uint8_t pad_03[0x6]; // +0x60
    uint8_t f_66; // +0x66
};

// Functions
constexpr uint32_t fn_1af05d0 = 0x1af05d0u; // size=4749 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 0F 29 B4 24 80 02 00 00 48 89 CF 4D 63

} // namespace stalzoner_sdk::sr_client_devtools_fake_clans
