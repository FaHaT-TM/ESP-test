#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\previews.rs
namespace stalzoner_sdk::sr_client_screens_operations_previews {

struct ScreensOperationsPreviews {
    uint8_t pad_00[0x7]; // +0x0
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x70]; // +0x38
    uint64_t f_a8; // +0xa8
    uint8_t pad_03[0x30d0]; // +0xb0
    vec128 f_3180; // +0x3180
    uint8_t pad_04[0xc08]; // +0x3190
    vec128 f_3d98; // +0x3d98
    vec128 f_3da8; // +0x3da8
    vec128 f_3db8; // +0x3db8
    double f_3dc8; // +0x3dc8
    uint8_t pad_05[0x4]; // +0x3dd0
    uint32_t f_3dd4; // +0x3dd4
    float f_3dd8; // +0x3dd8
};

// Functions
constexpr uint32_t fn_31523c0 = 0x31523c0u; // size=500 AOB: 41 57 41 56 56 57 53 48 83 EC 30 4C 89 C6 48 8B 41 10 49 89 D6 49 29 C6 73 08 48 89 C3 E9 24 01
constexpr uint32_t fn_31525c0 = 0x31525c0u; // size=503 AOB: 41 57 41 56 56 57 53 48 83 EC 60 48 89 D6 48 89 CF 49 8B 00 49 8B 48 08 49 69 50 10 10 12 00 00
constexpr uint32_t fn_3152c80 = 0x3152c80u; // size=3328 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 48 CC 01 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 30 CC

} // namespace stalzoner_sdk::sr_client_screens_operations_previews
