#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\module_workbench\restore.rs
namespace stalzoner_sdk::sr_client_screens_module_workbench_restore {

struct ScreensModuleWorkbenchRestore {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x12e]; // +0x2
    uint64_t f_130; // +0x130
    uint8_t pad_02[0x88]; // +0x138
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_03[0x1408]; // +0x1d8
    uint64_t f_15e0; // +0x15e0
};

// Functions
constexpr uint32_t fn_29ae340 = 0x29ae340u; // size=736 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 89 4C 24 68 4D 3B 88 38 01 00 00 0F

} // namespace stalzoner_sdk::sr_client_screens_module_workbench_restore
