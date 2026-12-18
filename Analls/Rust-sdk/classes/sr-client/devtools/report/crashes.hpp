#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\report\crashes.rs
namespace stalzoner_sdk::sr_client_devtools_report_crashes {

struct DevtoolsReportCrashes {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x200]; // +0x38
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_03[0x160]; // +0x248
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_04[0xa0]; // +0x3b8
    uint64_t f_458; // +0x458
    uint64_t f_460; // +0x460
};

// Heap globals
constexpr uint32_t g_ptr_4dbc078 = 0x4dbc078u; // val=0x1caa63e0460 xrefs=1

// Functions
constexpr uint32_t fn_29b4b70 = 0x29b4b70u; // size=34772 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 1D 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 A0 1D 00
constexpr uint32_t fn_29bd350 = 0x29bd350u; // size=3060 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0A 00 00 44 89 C3 89 D5 48 8B 51 08 48 89 8C 24
constexpr uint32_t fn_2a50d70 = 0x2a50d70u; // size=5300 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 0F 00 00 48 89 CE 0F B6 81 9E 06 00 00 85 C0 74

} // namespace stalzoner_sdk::sr_client_devtools_report_crashes
