#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\notification_layout.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_notification_layout {

struct DevtoolsBridgeNotificationLayout {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint8_t pad_01[0x8]; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    vec128 f_58; // +0x58
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x68]; // +0x90
    float f_f8; // +0xf8
    float f_fc; // +0xfc
    float f_100; // +0x100
    float f_104; // +0x104
    uint8_t pad_03[0x8]; // +0x108
    float f_110; // +0x110
    float f_114; // +0x114
    uint32_t f_118; // +0x118
    uint8_t pad_04[0x60]; // +0x11c
    uint64_t f_17c; // +0x17c
    uint32_t f_184; // +0x184
    uint8_t pad_05[0x1b0]; // +0x188
    uint32_t f_338; // +0x338
    uint8_t pad_06[0x26ec]; // +0x33c
    uint64_t f_2a28; // +0x2a28
};

// Functions
constexpr uint32_t fn_c348d0 = 0xc348d0u; // size=5918 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 48 89 D7 49 89 CE 44 89 C1 48 8B 52 20
constexpr uint32_t fn_c35ff0 = 0xc35ff0u; // size=157 AOB: 56 57 53 48 83 EC 20 48 89 CE 48 B9 FF FF FF FF FF FF FF 7F 48 8B 42 18 48 8B B8 E8 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_devtools_bridge_notification_layout
