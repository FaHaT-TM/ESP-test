#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\operations\lobby\classes.rs
namespace stalzoner_sdk::sr_client_screens_operations_lobby_classes {

struct ScreensOperationsLobbyClasses {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint8_t pad_02[0xa1]; // +0x10
    vec128 f_b1; // +0xb1
    vec128 f_c1; // +0xc1
    vec128 f_d1; // +0xd1
    vec128 f_e1; // +0xe1
    uint8_t pad_03[0x3f]; // +0xf1
    uint32_t f_130; // +0x130
    uint8_t pad_04[0xb0]; // +0x134
    uint8_t f_1e4; // +0x1e4
    vec128 f_1e5; // +0x1e5
    vec128 f_1f5; // +0x1f5
    vec128 f_205; // +0x205
    vec128 f_215; // +0x215
    uint8_t pad_05[0x13]; // +0x225
    uint64_t f_238; // +0x238
    uint8_t pad_06[0x158]; // +0x240
    uint64_t f_398; // +0x398
    uint8_t pad_07[0x88]; // +0x3a0
    uint64_t f_428; // +0x428
};

// Functions
constexpr uint32_t fn_1e90d70 = 0x1e90d70u; // size=3877 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 14 00 00 E8 ?? ?? ?? ?? 48 29 C4 4D 89 CF 4D 89 C6 48

} // namespace stalzoner_sdk::sr_client_screens_operations_lobby_classes
