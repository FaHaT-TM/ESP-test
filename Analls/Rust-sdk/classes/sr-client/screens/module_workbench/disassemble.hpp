#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\module_workbench\disassemble.rs
namespace stalzoner_sdk::sr_client_screens_module_workbench_disassemble {

struct ScreensModuleWorkbenchDisassemble {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t pad_01[0x8]; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_02[0xe8]; // +0x30
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
};

// Functions
constexpr uint32_t fn_fb13b0 = 0xfb13b0u; // size=368 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 CE 48 C7 44 24 28 00 00 00 00 48 C7 44 24

} // namespace stalzoner_sdk::sr_client_screens_module_workbench_disassemble
