#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\notifications\channels.rs
namespace stalzoner_sdk::sr_client_features_social_notifications_channels {

struct FeaturesSocialNotificationsChannels {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_fc10f0 = 0xfc10f0u; // size=909 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 30 01 00 00 48 89 D7 48 89 CE 4C 89 84 24 D8 00 00 00
constexpr uint32_t fn_11e29b0 = 0x11e29b0u; // size=196 AOB: 41 57 41 56 56 57 53 48 83 EC 40 4C 89 C6 49 89 CE 48 8D 0D ?? ?? ?? ?? E8 ?? ?? ?? ?? 48 89 C7
constexpr uint32_t fn_12650a0 = 0x12650a0u; // size=162 AOB: 56 48 83 EC 70 48 89 CE 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 30 41 B8 57 00 00 00 E8 ?? ?? ?? ?? 48

} // namespace stalzoner_sdk::sr_client_features_social_notifications_channels
