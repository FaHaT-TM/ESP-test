#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\actor_trace.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_actor_trace {

struct DevtoolsBridgeActorTrace {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x3]; // +0x4
    uint8_t f_7; // +0x7
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46d1090u; // size=8 align=8 drop=0x5e5320 methods=1

// Functions
constexpr uint32_t fn_980100 = 0x980100u; // size=12301 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 44 0F 29 AC 24 C0 02 00 00 44 0F 29 A4

} // namespace stalzoner_sdk::sr_client_devtools_bridge_actor_trace
