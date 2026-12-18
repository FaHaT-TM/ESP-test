#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\module_workbench\frontend.rs
namespace stalzoner_sdk::sr_client_screens_module_workbench_frontend {

struct ScreensModuleWorkbenchFrontend {
    uint8_t pad_00[0x10]; // +0x0
    uint32_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_2e49bf0 = 0x2e49bf0u; // size=244 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC F8 01 00 00 48 83 B9 48 79 09 00 00 0F 84 ?? ?? ?? ?? 48 89

} // namespace stalzoner_sdk::sr_client_screens_module_workbench_frontend
