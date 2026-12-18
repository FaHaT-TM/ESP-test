#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\manual\registry.rs
namespace stalzoner_sdk::sr_net_manual_registry {

struct ManualRegistry {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_3772020 = 0x3772020u; // size=2894 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 04 00 00 49 89 D6 48 8B 52 08 49 8B 7E 10 48 89
constexpr uint32_t fn_3772b70 = 0x3772b70u; // size=1137 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 66 44 0F 7F 84 24 00 01 00 00 66 0F 7F

} // namespace stalzoner_sdk::sr_net_manual_registry
