#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\movement\telemetry.rs
namespace stalzoner_sdk::sr_client_features_movement_telemetry {

struct FeaturesMovementTelemetry {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_01[0x8]; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x10]; // +0x50
    uint32_t f_60; // +0x60
    uint8_t pad_03[0x1c]; // +0x64
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_04[0x2b0]; // +0x90
    uint64_t f_340; // +0x340
    uint8_t pad_05[0x20]; // +0x348
    vec128 f_368; // +0x368
    vec128 f_378; // +0x378
    uint8_t pad_06[0x38]; // +0x388
    vec128 f_3c0; // +0x3c0
    uint8_t pad_07[0x8]; // +0x3d0
    vec128 f_3d8; // +0x3d8
    uint8_t pad_08[0x280]; // +0x3e8
    uint64_t f_668; // +0x668
    uint8_t pad_09[0x8]; // +0x670
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_10[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_11[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_12[0xf8]; // +0x6b8
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_984eb0 = 0x984eb0u; // size=3338 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 02 00 00 66 44 0F 29 BC 24 30 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_features_movement_telemetry
