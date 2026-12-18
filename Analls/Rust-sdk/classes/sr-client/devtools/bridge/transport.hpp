#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\transport.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_transport {

struct DevtoolsBridgeTransport {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint32_t f_5; // +0x5
    uint8_t pad_01[0x7]; // +0x9
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4838578u; // size=32 align=8 drop=0x232e670 methods=1

// Functions
constexpr uint32_t fn_23e9200 = 0x23e9200u; // size=4771 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 4C 89 C3 48 89 D5 49 89 CF B1 01 31 C0
constexpr uint32_t fn_23ea4b0 = 0x23ea4b0u; // size=571 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 CE B1 01 31 C0 F0 0F B0 4E 30 0F
constexpr uint32_t fn_24df830 = 0x24df830u; // size=838 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 4C 89 CE 4C 89 C7 48 89 D3 48 89 4C 24
constexpr uint32_t fn_24dfde0 = 0x24dfde0u; // size=26339 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 09 00 00 66 44 0F 7F BC 24 A0 09 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_client_devtools_bridge_transport
