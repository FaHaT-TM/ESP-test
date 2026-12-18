#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\info.rs
namespace stalzoner_sdk::sr_client_devtools_session_info {

struct DevtoolsSessionInfo {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint8_t pad_02[0x10]; // +0x58
    uint32_t f_68; // +0x68
    uint8_t pad_03[0x2]; // +0x6c
    uint8_t f_6e; // +0x6e
    uint8_t pad_04[0x39]; // +0x6f
    uint64_t f_a8; // +0xa8
    uint8_t pad_05[0x840]; // +0xb0
    uint64_t f_8f0; // +0x8f0
    uint8_t pad_06[0x30]; // +0x8f8
    uint64_t f_928; // +0x928
};

// Functions
constexpr uint32_t fn_293ad40 = 0x293ad40u; // size=6929 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 0F 29 BC 24 80 02 00 00 0F 29 B4 24 70
constexpr uint32_t fn_2a54ea0 = 0x2a54ea0u; // size=37301 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 4D 89 CC 49 89 D6 48 8B 2A 48 89 E8 48
constexpr uint32_t fn_2a606f0 = 0x2a606f0u; // size=35837 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 06 00 00 66 44 0F 29 AC 24 70 06 00 00 44 0F 29

} // namespace stalzoner_sdk::sr_client_devtools_session_info
