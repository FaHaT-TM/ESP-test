#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\objects.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_objects {

struct DevtoolsBridgeObjects {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    vec128 f_b; // +0xb
    uint8_t pad_01[0x5]; // +0x1b
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x20]; // +0x48
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_03[0x38]; // +0x78
    uint64_t f_b0; // +0xb0
    uint64_t f_b8; // +0xb8
    uint8_t pad_04[0x208]; // +0xc0
    uint64_t f_2c8; // +0x2c8
    uint64_t f_2d0; // +0x2d0
    uint8_t pad_05[0xf0]; // +0x2d8
    uint64_t f_3c8; // +0x3c8
    uint64_t f_3d0; // +0x3d0
    vec128 f_3d8; // +0x3d8
    vec128 f_3e8; // +0x3e8
    vec128 f_3f8; // +0x3f8
    vec128 f_408; // +0x408
    uint8_t pad_06[0xfc]; // +0x418
    uint32_t f_514; // +0x514
    uint8_t pad_07[0xc]; // +0x518
    uint32_t f_524; // +0x524
    uint8_t pad_08[0x1ff0]; // +0x528
    uint64_t f_2518; // +0x2518
};

// Functions
constexpr uint32_t fn_f93f10 = 0xf93f10u; // size=15168 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 04 00 00 44 0F 29 BC 24 20 04 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_devtools_bridge_objects
