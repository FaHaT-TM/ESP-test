#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\modifiers.rs
namespace stalzoner_sdk::sr_client_screens_operations_modifiers {

struct ScreensOperationsModifiers {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0xd]; // +0x3
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x10]; // +0x18
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x218]; // +0x30
    uint64_t f_248; // +0x248
};

// Functions
constexpr uint32_t fn_2c939e0 = 0x2c939e0u; // size=299 AOB: 56 57 53 48 83 EC 70 48 89 CE 41 83 78 20 01 0F 85 ?? ?? ?? ?? 48 8B 1A 48 8B 43 10 48 B9 FF FF
constexpr uint32_t fn_2c93b10 = 0x2c93b10u; // size=257 AOB: 41 56 56 57 53 48 81 EC 68 02 00 00 48 89 CF 48 8B 42 10 48 B9 FF FF FF FF FF FF FF 7F 48 39 C8
constexpr uint32_t fn_2c93c20 = 0x2c93c20u; // size=3005 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 1C 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C3 49 89 D6 48

} // namespace stalzoner_sdk::sr_client_screens_operations_modifiers
