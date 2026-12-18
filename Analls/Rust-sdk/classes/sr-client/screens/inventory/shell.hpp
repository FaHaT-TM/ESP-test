#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\inventory\shell.rs
namespace stalzoner_sdk::sr_client_screens_inventory_shell {

struct ScreensInventoryShell {
    uint8_t pad_00[0x6]; // +0x0
    uint64_t f_6; // +0x6
    uint8_t pad_01[0x2]; // +0xe
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x18]; // +0x48
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint32_t f_78; // +0x78
    uint8_t pad_03[0x18]; // +0x7c
    float f_94; // +0x94
    uint32_t f_98; // +0x98
    uint8_t pad_04[0x90]; // +0x9c
    uint32_t f_12c; // +0x12c
    uint8_t pad_05[0x4]; // +0x130
    uint32_t f_134; // +0x134
    uint8_t pad_06[0x4]; // +0x138
    uint32_t f_13c; // +0x13c
    uint8_t pad_07[0x14]; // +0x140
    uint32_t f_154; // +0x154
    uint8_t pad_08[0xc4]; // +0x158
    uint32_t f_21c; // +0x21c
    uint8_t pad_09[0x1018]; // +0x220
    uint64_t f_1238; // +0x1238
    uint64_t f_1240; // +0x1240
};

// Functions
constexpr uint32_t fn_eca720 = 0xeca720u; // size=7988 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 0D 00 00 66 0F 7F B4 24 80 0D 00 00 4C 89 8C 24

} // namespace stalzoner_sdk::sr_client_screens_inventory_shell
