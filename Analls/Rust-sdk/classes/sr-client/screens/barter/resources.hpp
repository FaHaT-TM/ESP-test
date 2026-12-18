#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\barter\resources.rs
namespace stalzoner_sdk::sr_client_screens_barter_resources {

struct ScreensBarterResources {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x18]; // +0x18
    uint32_t f_30; // +0x30
    uint32_t f_34; // +0x34
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x8]; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
};

// Functions
constexpr uint32_t fn_126f2a0 = 0x126f2a0u; // size=1681 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 89 CF 48 89 CE 48 89 94 24 B8 00 00
constexpr uint32_t fn_1405fc0 = 0x1405fc0u; // size=1665 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 48 89 CE 83 39 FF 74 44 48 8D 8C 24 A0

} // namespace stalzoner_sdk::sr_client_screens_barter_resources
