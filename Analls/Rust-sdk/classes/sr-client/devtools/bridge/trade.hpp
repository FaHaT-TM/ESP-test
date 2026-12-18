#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\trade.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_trade {

struct DevtoolsBridgeTrade {
    uint8_t pad_00[0x4]; // +0x0
    uint8_t f_4; // +0x4
    uint8_t pad_tail[0x3];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x46f3c40u; // size=8 align=8 drop=0x5e5320 methods=1

// Functions
constexpr uint32_t fn_e12bb0 = 0xe12bb0u; // size=8439 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 03 00 00 0F 29 BC 24 70 03 00 00 0F 29 B4 24 60
constexpr uint32_t fn_edf520 = 0xedf520u; // size=1212 AOB: 41 57 41 56 56 57 55 53 48 81 EC B8 02 00 00 4C 89 CF 44 89 C5 41 89 D6 48 89 CE 8B 05 E3 E7 08
constexpr uint32_t fn_edf9e0 = 0xedf9e0u; // size=11912 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 0F 29 BC 24 A0 02 00 00 0F 29 B4 24 90

} // namespace stalzoner_sdk::sr_client_devtools_bridge_trade
