#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\frontend.rs
namespace stalzoner_sdk::sr_client_screens_inventory_frontend {

struct ScreensInventoryFrontend {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint32_t f_18; // +0x18
    uint8_t pad_02[0x4]; // +0x1c
    vec128 f_20; // +0x20
    uint8_t pad_03[0x68]; // +0x30
    uint32_t f_98; // +0x98
    uint8_t pad_04[0x90]; // +0x9c
    uint32_t f_12c; // +0x12c
    uint8_t pad_05[0x4]; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_06[0x4]; // +0x138
    uint32_t f_13c; // +0x13c
    uint8_t pad_07[0x14]; // +0x140
    uint32_t f_154; // +0x154
    uint8_t pad_08[0xb8]; // +0x158
    uint64_t f_210; // +0x210
    uint8_t pad_09[0x30]; // +0x218
    uint64_t f_248; // +0x248
    uint8_t pad_10[0xfe8]; // +0x250
    uint64_t f_1238; // +0x1238
    uint64_t f_1240; // +0x1240
};

// Functions
constexpr uint32_t fn_d205b0 = 0xd205b0u; // size=9886 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 60 10

} // namespace stalzoner_sdk::sr_client_screens_inventory_frontend
