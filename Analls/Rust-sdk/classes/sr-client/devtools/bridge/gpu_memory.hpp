#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\gpu_memory.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_gpu_memory {

struct DevtoolsBridgeGpuMemory {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_tail[0x4];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4881e20u; // size=8 align=8 drop=0x5e5320 methods=1

// Functions
constexpr uint32_t fn_28ec500 = 0x28ec500u; // size=4003 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 0F 29 BC 24 40 02 00 00 0F 29 B4 24 30

} // namespace stalzoner_sdk::sr_client_devtools_bridge_gpu_memory
