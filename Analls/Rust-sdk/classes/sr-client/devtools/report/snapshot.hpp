#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\report\snapshot.rs
namespace stalzoner_sdk::sr_client_devtools_report_snapshot {

struct DevtoolsReportSnapshot {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    vec128 f_10; // +0x10
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint8_t pad_02[0x350]; // +0x48
    double f_398; // +0x398
    double f_3a0; // +0x3a0
    double f_3a8; // +0x3a8
    uint8_t pad_03[0x2c8]; // +0x3b0
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_04[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_05[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_a37af0 = 0xa37af0u; // size=6373 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 03 00 00 4C 89 CF 49 89 CD 48 8B 9A 70 49 01 00

} // namespace stalzoner_sdk::sr_client_devtools_report_snapshot
