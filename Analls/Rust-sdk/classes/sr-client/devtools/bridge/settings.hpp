#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\settings.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_settings {

struct DevtoolsBridgeSettings {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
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
constexpr uint32_t fn_31b2fb0 = 0x31b2fb0u; // size=1508 AOB: 41 57 41 56 56 57 53 48 81 EC D0 02 00 00 4C 89 C0 49 89 D6 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 89
constexpr uint32_t fn_31b35a0 = 0x31b35a0u; // size=2096 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 4D 89 C4 49 89 D6 48 89 CE 48 8D 15 62

} // namespace stalzoner_sdk::sr_client_devtools_bridge_settings
