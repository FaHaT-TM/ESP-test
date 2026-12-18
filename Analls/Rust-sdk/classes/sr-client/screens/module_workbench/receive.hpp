#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\module_workbench\receive.rs
namespace stalzoner_sdk::sr_client_screens_module_workbench_receive {

struct ScreensModuleWorkbenchReceive {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x48842f0u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_29a22b0 = 0x29a22b0u; // size=1947 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 09 00 00 48 89 4C 24 50 48 8B 42 10 48 B9 FF FF
constexpr uint32_t fn_29a3290 = 0x29a3290u; // size=3704 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 0F 00 00 48 8B 42 10 48
constexpr uint32_t fn_29ad150 = 0x29ad150u; // size=4578 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 16 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 CB 4C 89 C6 49

} // namespace stalzoner_sdk::sr_client_screens_module_workbench_receive
