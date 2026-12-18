#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\reporting\survey.rs
namespace stalzoner_sdk::sr_client_features_reporting_survey {

struct FeaturesReportingSurvey {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_02[0x8]; // +0x60
    uint64_t f_68; // +0x68
    vec128 f_70; // +0x70
    vec128 f_80; // +0x80
    vec128 f_90; // +0x90
    vec128 f_a0; // +0xa0
    uint64_t f_b0; // +0xb0
    uint8_t pad_03[0x18]; // +0xb8
    uint32_t f_d0; // +0xd0
    uint8_t pad_04[0x3c]; // +0xd4
    uint64_t f_110; // +0x110
    uint64_t f_118; // +0x118
    uint8_t pad_05[0x148]; // +0x120
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
};

// Functions
constexpr uint32_t fn_29238d0 = 0x29238d0u; // size=681 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 8B 39 48 8B 41 08 4C 8B 02 4C 89 44 24 28 48
constexpr uint32_t fn_2923b80 = 0x2923b80u; // size=3976 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 44 0F 29 84 24 80 02 00 00 0F 29 BC 24
constexpr uint32_t fn_292f640 = 0x292f640u; // size=1298 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 49 8B 00 48 89 44 24 58 4D 8B 78 08 48 39 D1 0F
constexpr uint32_t fn_2931150 = 0x2931150u; // size=274 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 49 8B 00 4D 8B 68 08 48 39 D1 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_29f51c0 = 0x29f51c0u; // size=541 AOB: 48 83 EC 28 48 3B 91 70 02 00 00 0F 83 ?? ?? ?? ?? 48 8B 81 18 01 00 00 48 39 C2 0F 83 E8 01 00
constexpr uint32_t fn_29f53e0 = 0x29f53e0u; // size=345 AOB: 56 57 53 48 83 EC 20 48 3B 91 70 02 00 00 0F 83 ?? ?? ?? ?? 48 89 D6 48 89 CF 48 8D 1C 92 48 C1
constexpr uint32_t fn_29f6040 = 0x29f6040u; // size=551 AOB: 41 56 56 57 53 48 83 EC 48 4C 89 C6 48 89 D3 49 89 CE 4C 89 44 24 28 E8 ?? ?? ?? ?? 84 C0 0F 84
constexpr uint32_t fn_29f6a40 = 0x29f6a40u; // size=1346 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 8B 81 18 01 00 00 48 85 C0 0F 84 ?? ?? ?? ??

} // namespace stalzoner_sdk::sr_client_features_reporting_survey
