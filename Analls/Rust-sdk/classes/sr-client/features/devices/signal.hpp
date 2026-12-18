#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\devices\signal.rs
namespace stalzoner_sdk::sr_client_features_devices_signal {

struct FeaturesDevicesSignal {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x6]; // +0x2
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t pad_02[0x20]; // +0x40
    uint64_t f_60; // +0x60
    uint8_t pad_03[0x38]; // +0x68
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0xe0]; // +0xa8
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_05[0x1c8]; // +0x198
    uint64_t f_360; // +0x360
    uint64_t f_368; // +0x368
    vec128 f_370; // +0x370
    uint8_t pad_06[0x10]; // +0x380
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    vec128 f_3a0; // +0x3a0
    uint8_t pad_07[0x50]; // +0x3b0
    uint32_t f_400; // +0x400
    uint32_t f_404; // +0x404
    uint32_t f_408; // +0x408
    uint32_t f_40c; // +0x40c
    uint8_t pad_08[0x2a0]; // +0x410
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_09[0x50]; // +0x6b8
    uint32_t f_708; // +0x708
    uint8_t pad_10[0x10]; // +0x70c
    uint32_t f_71c; // +0x71c
};

// Functions
constexpr uint32_t fn_2bc4a50 = 0x2bc4a50u; // size=6498 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 44 0F 29 BC 24 60 02 00 00 44 0F 29 B4
constexpr uint32_t fn_2bc68c0 = 0x2bc68c0u; // size=385 AOB: 56 57 48 81 EC C8 00 00 00 48 89 CF 48 8D 8C 24 98 00 00 00 E8 ?? ?? ?? ?? 48 83 BC 24 98 00 00
constexpr uint32_t fn_2bc7e30 = 0x2bc7e30u; // size=863 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 0F 29 BC 24 90 00 00 00 0F 29 B4 24 80

} // namespace stalzoner_sdk::sr_client_features_devices_signal
