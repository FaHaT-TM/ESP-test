#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\pause_menu\session_modes.rs
namespace stalzoner_sdk::sr_client_screens_pause_menu_session_modes {

struct ScreensPauseMenuSessionModes {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    vec128 f_50; // +0x50
    uint8_t pad_01[0x8]; // +0x60
    uint32_t f_68; // +0x68
    uint8_t pad_02[0xc]; // +0x6c
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x40]; // +0x80
    vec128 f_c0; // +0xc0
    uint8_t pad_04[0xc]; // +0xd0
    vec128 f_dc; // +0xdc
    uint32_t f_ec; // +0xec
    uint8_t pad_05[0xec]; // +0xf0
    uint32_t f_1dc; // +0x1dc
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_06[0x148]; // +0x1f0
    uint64_t f_338; // +0x338
    vec128 f_340; // +0x340
    uint8_t pad_07[0xd0]; // +0x350
    vec128 f_420; // +0x420
    uint8_t pad_08[0x8]; // +0x430
    vec128 f_438; // +0x438
    uint8_t pad_09[0x8]; // +0x448
    vec128 f_450; // +0x450
    uint8_t pad_10[0x8]; // +0x460
    vec128 f_468; // +0x468
    uint8_t pad_11[0x8]; // +0x478
    vec128 f_480; // +0x480
    uint8_t pad_12[0x8]; // +0x490
    vec128 f_498; // +0x498
    uint8_t pad_13[0x8]; // +0x4a8
    vec128 f_4b0; // +0x4b0
    uint64_t f_4c0; // +0x4c0
    uint64_t f_4c8; // +0x4c8
    uint8_t pad_14[0x10]; // +0x4d0
    vec128 f_4e0; // +0x4e0
    uint8_t pad_15[0x8]; // +0x4f0
    vec128 f_4f8; // +0x4f8
    uint8_t pad_16[0x28]; // +0x508
    double f_530; // +0x530
    uint8_t pad_17[0x5]; // +0x538
    uint8_t f_53d; // +0x53d
    uint8_t pad_18[0x1f62]; // +0x53e
    uint64_t f_24a0; // +0x24a0
    uint64_t f_24a8; // +0x24a8
    uint64_t f_24b0; // +0x24b0
    uint8_t pad_19[0x8f8]; // +0x24b8
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1155330 = 0x1155330u; // size=933 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 48 83 7A 10 00 0F 85 ?? ?? ?? ?? 44 89
constexpr uint32_t fn_11556e0 = 0x11556e0u; // size=5938 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 19 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 80 19 00
constexpr uint32_t fn_1205570 = 0x1205570u; // size=5247 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 17 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F 94 24 E0
constexpr uint32_t fn_12069f0 = 0x12069f0u; // size=818 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 D6 48 89 CF 83 79 10 FF 74 37 48 8D 5F 10
constexpr uint32_t fn_1206d30 = 0x1206d30u; // size=237 AOB: 41 56 56 57 53 48 81 EC 58 02 00 00 48 89 CE 48 8B 5A 40 48 8B 43 10 48 B9 FF FF FF FF FF FF FF
constexpr uint32_t fn_1980070 = 0x1980070u; // size=489 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 02 00 00 48 89 D6 48 89 CF 48 C7 81 C8 04 00 00
constexpr uint32_t fn_1981920 = 0x1981920u; // size=503 AOB: 56 57 53 48 83 EC 20 48 89 CE 48 8B 42 40 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F 83 C7 01

} // namespace stalzoner_sdk::sr_client_screens_pause_menu_session_modes
