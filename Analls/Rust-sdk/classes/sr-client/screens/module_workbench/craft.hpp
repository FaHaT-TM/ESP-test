#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\module_workbench\craft.rs
namespace stalzoner_sdk::sr_client_screens_module_workbench_craft {

struct ScreensModuleWorkbenchCraft {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_01[0x3]; // +0x5
    vec128 f_8; // +0x8
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0x18]; // +0x30
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_04[0x68]; // +0x58
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x1510]; // +0xd0
    uint64_t f_15e0; // +0x15e0
    uint64_t f_15e8; // +0x15e8
    uint8_t pad_06[0x38]; // +0x15f0
    uint32_t f_1628; // +0x1628
    uint32_t f_162c; // +0x162c
    uint8_t pad_07[0x1780]; // +0x1630
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_295a7e0 = 0x295a7e0u; // size=4309 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 F0 15 00
constexpr uint32_t fn_2991100 = 0x2991100u; // size=2151 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 0B 00 00 49 89 CF 48 8B 42 10 48 B9 FF FF FF FF
constexpr uint32_t fn_2991970 = 0x2991970u; // size=7172 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 08 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C0 48 C1 E8 03

} // namespace stalzoner_sdk::sr_client_screens_module_workbench_craft
