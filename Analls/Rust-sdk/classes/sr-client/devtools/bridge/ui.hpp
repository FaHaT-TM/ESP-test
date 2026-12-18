#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\ui.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_ui {

struct DevtoolsBridgeUi {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x2]; // +0x2
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4844888u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_17c5ef0 = 0x17c5ef0u; // size=3449 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC 40 03 00 00 4D 89 CF 4C 89 C7 49 89 D6 48 89 CE 48 8D 15
constexpr uint32_t fn_17c6c70 = 0x17c6c70u; // size=1108 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC D8 01 00 00 4C 89 C7 49 89 D6 48 89 CE 48 8B 84 24 30 02 00
constexpr uint32_t fn_17ca470 = 0x17ca470u; // size=2012 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 4C 89 CF 48 89 D3 48 89 CE 4C 8D B4 24
constexpr uint32_t fn_17caed0 = 0x17caed0u; // size=1415 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CF 4D 89 C5 48 89 D3 48 89 CE 48
constexpr uint32_t fn_17cb880 = 0x17cb880u; // size=16411 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 09 00 00 66 0F 29 BC 24 20 09 00 00 66 0F 29 B4

} // namespace stalzoner_sdk::sr_client_devtools_bridge_ui
