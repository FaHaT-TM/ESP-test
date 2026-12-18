#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\daily_reward.rs
namespace stalzoner_sdk::sr_client_screens_daily_reward {

struct ScreensDailyReward {
    uint8_t pad_00[0x4]; // +0x0
    uint32_t f_4; // +0x4
    uint8_t pad_01[0x4]; // +0x8
    vec128 f_c; // +0xc
    uint8_t pad_02[0x4]; // +0x1c
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_03[0x4]; // +0x40
    uint8_t f_44; // +0x44
    uint8_t pad_04[0x3]; // +0x45
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_05[0xc]; // +0x60
    vec128 f_6c; // +0x6c
    uint8_t pad_06[0x4]; // +0x7c
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
    vec128 f_8c; // +0x8c
    double f_9c; // +0x9c
    uint8_t pad_07[0x4]; // +0xa4
    uint64_t f_a8; // +0xa8
    uint64_t f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    uint8_t pad_08[0x10]; // +0xc8
    uint64_t f_d8; // +0xd8
    uint64_t f_e0; // +0xe0
    uint8_t pad_09[0x10]; // +0xe8
    uint64_t f_f8; // +0xf8
    uint8_t pad_10[0x8]; // +0x100
    uint64_t f_108; // +0x108
    uint8_t f_110; // +0x110
    uint8_t pad_11[0xb]; // +0x111
    uint64_t f_11c; // +0x11c
    uint32_t f_124; // +0x124
    vec128 f_128; // +0x128
    vec128 f_138; // +0x138
    uint8_t pad_12[0x68]; // +0x148
    uint64_t f_1b0; // +0x1b0
    uint64_t f_1b8; // +0x1b8
    uint8_t pad_13[0x1c]; // +0x1c0
    uint32_t f_1dc; // +0x1dc
    uint8_t pad_14[0x53c]; // +0x1e0
    uint32_t f_71c; // +0x71c
    uint8_t pad_15[0x2690]; // +0x720
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_25b7400 = 0x25b7400u; // size=15158 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 B8 35 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 A0 35
constexpr uint32_t fn_25baf40 = 0x25baf40u; // size=822 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 48 89 CE 48 89 54 24 38 48 8B 42 10 48
constexpr uint32_t fn_26f4e50 = 0x26f4e50u; // size=200 AOB: 56 53 48 81 EC 48 02 00 00 80 3A 00 0F 94 C0 81 7A 04 04 00 10 6D 0F 94 C3 20 C3 80 FB 01 75 7A
constexpr uint32_t fn_26f4f20 = 0x26f4f20u; // size=5271 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 1B 00 00 E8 ?? ?? ?? ?? 48 29 C4 49 89 CC 48 8B 32 48
constexpr uint32_t fn_26f63c0 = 0x26f63c0u; // size=503 AOB: 56 57 53 48 83 EC 50 0F 29 7C 24 40 0F 29 74 24 30 48 8B 19 48 8B 43 10 48 B9 FF FF FF FF FF FF
constexpr uint32_t fn_26f65c0 = 0x26f65c0u; // size=573 AOB: 41 57 41 56 56 57 53 48 81 EC E0 00 00 00 48 89 CE 66 41 83 79 2C 00 0F 84 ?? ?? ?? ?? 4D 89 C6
constexpr uint32_t fn_26f69f0 = 0x26f69f0u; // size=282 AOB: 41 56 56 57 53 48 81 EC D8 02 00 00 48 89 CE 48 8B 0A 48 8B 41 10 48 BA FF FF FF FF FF FF FF 7F
constexpr uint32_t fn_26f7320 = 0x26f7320u; // size=2679 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 0B 00 00 0F 29 B4 24 C0 0B 00 00 48 8B 31 48 8B
constexpr uint32_t fn_2857590 = 0x2857590u; // size=23685 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 3A 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 20 3A 00
constexpr uint32_t fn_285d220 = 0x285d220u; // size=753 AOB: 41 56 56 57 55 53 48 81 EC 70 02 00 00 80 3A 00 74 0E 48 81 C4 70 02 00 00 5B 5D 5F 5E 41 5E C3

} // namespace stalzoner_sdk::sr_client_screens_daily_reward
