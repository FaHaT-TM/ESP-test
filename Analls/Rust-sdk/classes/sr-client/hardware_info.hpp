#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\hardware_info.rs
namespace stalzoner_sdk::sr_client_hardware_info {

struct HardwareInfo {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint32_t f_8; // +0x8
    uint8_t pad_01[0x8]; // +0xc
    uint32_t f_14; // +0x14
};

// Functions
constexpr uint32_t fn_e07150 = 0xe07150u; // size=4965 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 4D 89 C7 48 89 D6 48 89 CF 48 C7 84 24

} // namespace stalzoner_sdk::sr_client_hardware_info
