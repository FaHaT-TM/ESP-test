#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\module_workbench\frame.rs
namespace stalzoner_sdk::sr_client_screens_module_workbench_frame {

struct ScreensModuleWorkbenchFrame {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0xc]; // +0x4
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x2d98]; // +0x18
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_299d9a0 = 0x299d9a0u; // size=3624 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0F 00 00 49 89 CF 48 8B 42 10 48 B9 FF FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_module_workbench_frame
