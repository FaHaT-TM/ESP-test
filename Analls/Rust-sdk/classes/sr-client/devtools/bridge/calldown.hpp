#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\calldown.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_calldown {

struct DevtoolsBridgeCalldown {
    uint8_t pad_tail[0x8];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x48fa478u; // size=8 align=8 drop=0x5e5320 methods=2

// Functions
constexpr uint32_t fn_31b1f50 = 0x31b1f50u; // size=4190 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 03 00 00 44 0F 29 84 24 80 03 00 00 0F 29 BC 24

} // namespace stalzoner_sdk::sr_client_devtools_bridge_calldown
