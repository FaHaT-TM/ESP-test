#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\telemetry\machine.rs
namespace stalzoner_sdk::sr_client_devtools_telemetry_machine {

struct DevtoolsTelemetryMachine {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_1bc7a90 = 0x1bc7a90u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 3D 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_devtools_telemetry_machine
