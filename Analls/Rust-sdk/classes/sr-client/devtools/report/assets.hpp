#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\report\assets.rs
namespace stalzoner_sdk::sr_client_devtools_report_assets {

struct DevtoolsReportAssets {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x20]; // +0x58
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_03[0x10]; // +0x90
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
};

// Functions
constexpr uint32_t fn_29117c0 = 0x29117c0u; // size=1446 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 0F 29 BC 24 F0 01 00 00 0F 29 B4 24 E0
constexpr uint32_t fn_2a4b410 = 0x2a4b410u; // size=6009 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 02 00 00 4C 89 C3 48 89 D5 48 89 8C 24 50 01 00
constexpr uint32_t fn_2a4cd80 = 0x2a4cd80u; // size=14221 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 0D 00 00 0F 29 BC 24 60 0D 00 00 0F 29 B4 24 50
constexpr uint32_t fn_2a50510 = 0x2a50510u; // size=2135 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 00 03 00 00 4C 89 C3 49 89 D6 48 89 CE 48 8D 4C 24 40
constexpr uint32_t fn_2b13360 = 0x2b13360u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 39 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_devtools_report_assets
