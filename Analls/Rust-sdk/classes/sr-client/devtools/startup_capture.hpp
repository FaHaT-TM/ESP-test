#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\startup_capture.rs
namespace stalzoner_sdk::sr_client_devtools_startup_capture {

struct DevtoolsStartupCapture {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint32_t f_28; // +0x28
    uint8_t pad_02[0x8]; // +0x2c
    uint8_t f_34; // +0x34
};

// Functions
constexpr uint32_t fn_25c0110 = 0x25c0110u; // size=1058 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 48 89 CE 48 83 3A FF 74 62 4C 8B AC 24

} // namespace stalzoner_sdk::sr_client_devtools_startup_capture
