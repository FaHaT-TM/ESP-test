#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\session\outbound.rs
namespace stalzoner_sdk::sr_client_devtools_session_outbound {

struct DevtoolsSessionOutbound {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x2
    uint64_t f_5; // +0x5
    uint8_t pad_02[0x3]; // +0xd
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x8]; // +0x68
    vec128 f_70; // +0x70
    uint8_t pad_04[0x30]; // +0x80
    uint32_t f_b0; // +0xb0
    uint8_t pad_05[0xc]; // +0xb4
    uint64_t f_c0; // +0xc0
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint64_t f_d8; // +0xd8
    uint8_t pad_06[0x8]; // +0xe0
    uint64_t f_e8; // +0xe8
    uint64_t f_f0; // +0xf0
    uint8_t pad_07[0x8]; // +0xf8
    uint64_t f_100; // +0x100
    uint64_t f_108; // +0x108
};

// Functions
constexpr uint32_t fn_331a090 = 0x331a090u; // size=4092 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 02 00 00 48 89 D7 48 89 CE 8B 05 75 3C C5 01 65
constexpr uint32_t fn_345dc70 = 0x345dc70u; // size=4093 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 03 00 00 4D 89 C6 48 89 D3 48 89 CE B1 01 31 C0
constexpr uint32_t fn_350e7c0 = 0x350e7c0u; // size=1055 AOB: 41 57 41 56 56 57 53 48 81 EC B0 00 00 00 48 89 D7 48 89 CE 48 83 79 30 13 77 42 48 8D 4C 24 20

} // namespace stalzoner_sdk::sr_client_devtools_session_outbound
