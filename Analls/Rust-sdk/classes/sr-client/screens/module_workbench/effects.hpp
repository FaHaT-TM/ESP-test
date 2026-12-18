#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\module_workbench\effects.rs
namespace stalzoner_sdk::sr_client_screens_module_workbench_effects {

struct ScreensModuleWorkbenchEffects {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x5]; // +0x3
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint8_t pad_03[0x10]; // +0x40
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint32_t f_68; // +0x68
    uint32_t f_6c; // +0x6c
    uint32_t f_70; // +0x70
    uint8_t pad_05[0x11c]; // +0x74
    uint64_t f_190; // +0x190
    uint8_t pad_06[0x8]; // +0x198
    uint64_t f_1a0; // +0x1a0
    uint8_t pad_07[0x8]; // +0x1a8
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint64_t f_1c0; // +0x1c0
    uint8_t pad_08[0xa8]; // +0x1c8
    float f_270; // +0x270
};

// Functions
constexpr uint32_t fn_23e62f0 = 0x23e62f0u; // size=3139 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 09 00 00 49 89 D7 48 89 CF 48 8B 84 24 30 0A 00

} // namespace stalzoner_sdk::sr_client_screens_module_workbench_effects
