#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\cases.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_cases {

struct ScreensEventHubEpisodesCases {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    double f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    vec128 f_40; // +0x40
    uint64_t f_50; // +0x50
    uint8_t pad_01[0x8]; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x60]; // +0x68
    uint64_t f_c8; // +0xc8
    uint64_t f_d0; // +0xd0
    uint8_t pad_03[0x1440]; // +0xd8
    uint64_t f_1518; // +0x1518
    uint8_t pad_04[0x2c0]; // +0x1520
    uint64_t f_17e0; // +0x17e0
    uint64_t f_17e8; // +0x17e8
    uint8_t pad_05[0x10]; // +0x17f0
    uint64_t f_1800; // +0x1800
    uint64_t f_1808; // +0x1808
    uint8_t pad_06[0x20]; // +0x1810
    uint64_t f_1830; // +0x1830
    uint64_t f_1838; // +0x1838
    uint8_t pad_07[0xb0]; // +0x1840
    uint64_t f_18f0; // +0x18f0
    uint8_t pad_08[0x38]; // +0x18f8
    uint64_t f_1930; // +0x1930
    uint8_t pad_09[0x10]; // +0x1938
    uint64_t f_1948; // +0x1948
    uint64_t f_1950; // +0x1950
    uint8_t pad_10[0x8]; // +0x1958
    uint64_t f_1960; // +0x1960
    uint8_t pad_11[0x10]; // +0x1968
    uint64_t f_1978; // +0x1978
    uint8_t pad_12[0x10]; // +0x1980
    uint64_t f_1990; // +0x1990
    uint8_t pad_13[0x8]; // +0x1998
    uint64_t f_19a0; // +0x19a0
    uint64_t f_19a8; // +0x19a8
    uint8_t pad_14[0x28]; // +0x19b0
    uint64_t f_19d8; // +0x19d8
    uint8_t pad_15[0x40]; // +0x19e0
    uint64_t f_1a20; // +0x1a20
    uint64_t f_1a28; // +0x1a28
    uint8_t pad_16[0x28]; // +0x1a30
    uint64_t f_1a58; // +0x1a58
    uint8_t pad_17[0x8]; // +0x1a60
    uint64_t f_1a68; // +0x1a68
    vec128 f_1a70; // +0x1a70
    vec128 f_1a80; // +0x1a80
    uint64_t f_1a90; // +0x1a90
    vec128 f_1a98; // +0x1a98
    uint64_t f_1aa8; // +0x1aa8
    uint64_t f_1ab0; // +0x1ab0
    uint8_t pad_18[0x10]; // +0x1ab8
    vec128 f_1ac8; // +0x1ac8
    uint64_t f_1ad8; // +0x1ad8
};

// Functions
constexpr uint32_t fn_2c0fb40 = 0x2c0fb40u; // size=1724 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 36 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F B4 24 60 36
constexpr uint32_t fn_2e4bc60 = 0x2e4bc60u; // size=2304 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 36 00 00 E8 ?? ?? ?? ?? 48 29 C4 4C 89 C3 48 89 8C 24

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_cases
