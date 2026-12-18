#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\report\mod.rs
namespace stalzoner_sdk::sr_client_devtools_report_mod {

struct DevtoolsReportMod {
    uint8_t pad_tail[0x8];
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x47cd100u; // size=8 align=8 drop=0x5e5320 methods=1

// Heap globals
constexpr uint32_t g_ptr_4dbb0d8 = 0x4dbb0d8u; // val=0x1caa6130cc0 xrefs=2
constexpr uint32_t g_ptr_4dbb120 = 0x4dbb120u; // val=0x1caa6210cc0 xrefs=2

// Functions
constexpr uint32_t fn_1d9b6c0 = 0x1d9b6c0u; // size=4175 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 04 00 00 4C 89 CD 4D 89 C4 48 89 D7 49 89 CD 4C
constexpr uint32_t fn_1d9c710 = 0x1d9c710u; // size=18213 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 08 00 00 0F 29 BC 24 50 08 00 00 0F 29 B4 24 40
constexpr uint32_t fn_1da0e40 = 0x1da0e40u; // size=670 AOB: 41 56 56 57 53 48 81 EC 18 02 00 00 48 8B B9 A8 02 00 00 48 C7 81 A8 02 00 00 02 00 00 00 48 83
constexpr uint32_t fn_1da10e0 = 0x1da10e0u; // size=3457 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 02 00 00 0F 29 B4 24 00 02 00 00 48 89 CE 83 B9
constexpr uint32_t fn_1e1aeb0 = 0x1e1aeb0u; // size=186 AOB: 56 57 53 48 83 EC 20 48 8B 41 08 4C 8B 49 10 4E 8D 14 08 45 31 C0 48 85 D2 74 42 49 89 C3 EB 15

} // namespace stalzoner_sdk::sr_client_devtools_report_mod
