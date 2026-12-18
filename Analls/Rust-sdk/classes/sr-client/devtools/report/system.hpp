#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\report\system.rs
namespace stalzoner_sdk::sr_client_devtools_report_system {

struct DevtoolsReportSystem {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x11]; // +0x28
    uint32_t f_39; // +0x39
};

// Functions
constexpr uint32_t fn_ee4240 = 0xee4240u; // size=18085 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 04 00 00 66 44 0F 7F BC 24 80 04 00 00 66 44 0F
constexpr uint32_t fn_f2fc30 = 0xf2fc30u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 39 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_devtools_report_system
