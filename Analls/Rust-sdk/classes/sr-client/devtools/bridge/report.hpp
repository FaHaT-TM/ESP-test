#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\report.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_report {

struct DevtoolsBridgeReport {
    uint8_t pad_tail[0x8];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4857f08u; // size=8 align=8 drop=0x5e5320 methods=1

// Functions
constexpr uint32_t fn_2790b60 = 0x2790b60u; // size=2393 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 48 8B AA 80 00 00 00 48 8B 9D B0 05 00

} // namespace stalzoner_sdk::sr_client_devtools_bridge_report
