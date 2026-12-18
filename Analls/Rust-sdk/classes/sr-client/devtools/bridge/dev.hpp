#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\dev.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_dev {

struct DevtoolsBridgeDev {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    uint64_t f_68; // +0x68
};

// Functions
constexpr uint32_t fn_17d08f0 = 0x17d08f0u; // size=1961 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 98 02 00 00 4D 89 C6 48 89 D7 48 89 CE 48 8D 15 ?? ?? ?? ??
constexpr uint32_t fn_17d1e40 = 0x17d1e40u; // size=1971 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 0F 29 B4 24 B0 02 00 00 48 89 CE 4C 8B

} // namespace stalzoner_sdk::sr_client_devtools_bridge_dev
