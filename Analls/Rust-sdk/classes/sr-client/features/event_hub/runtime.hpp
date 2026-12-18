#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\event_hub\runtime.rs
namespace stalzoner_sdk::sr_client_features_event_hub_runtime {

struct FeaturesEventHubRuntime {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    vec128 f_38; // +0x38
    uint32_t f_48; // +0x48
    uint8_t pad_01[0xc]; // +0x4c
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint8_t pad_02[0x8]; // +0x68
    vec128 f_70; // +0x70
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_03[0xf0]; // +0x98
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_04[0x70]; // +0x198
    uint64_t f_208; // +0x208
    uint8_t pad_05[0x7c]; // +0x210
    uint8_t f_28c; // +0x28c
    uint8_t pad_06[0x7]; // +0x28d
    uint32_t f_294; // +0x294
    uint8_t pad_07[0x18]; // +0x298
    uint64_t f_2b0; // +0x2b0
    uint64_t f_2b8; // +0x2b8
    uint8_t pad_08[0x8]; // +0x2c0
    uint64_t f_2c8; // +0x2c8
    uint8_t pad_09[0x30]; // +0x2d0
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_10[0x20]; // +0x310
    uint64_t f_330; // +0x330
    uint8_t pad_11[0x8]; // +0x338
    uint32_t f_340; // +0x340
    uint32_t f_344; // +0x344
    uint64_t f_348; // +0x348
    uint64_t f_350; // +0x350
    uint8_t pad_12[0x8]; // +0x358
    uint32_t f_360; // +0x360
    uint8_t f_364; // +0x364
    uint8_t f_365; // +0x365
    uint8_t f_366; // +0x366
    uint8_t f_367; // +0x367
    uint8_t pad_13[0x328]; // +0x368
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_14[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
};

// Functions
constexpr uint32_t fn_11cce40 = 0x11cce40u; // size=8739 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 66 0F 7F BC 24 F0 01 00 00 66 0F 7F B4
constexpr uint32_t fn_11d0130 = 0x11d0130u; // size=17321 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 09 00 00 0F 29 B4 24 50 09 00 00 48 89 D6 48 89

} // namespace stalzoner_sdk::sr_client_features_event_hub_runtime
