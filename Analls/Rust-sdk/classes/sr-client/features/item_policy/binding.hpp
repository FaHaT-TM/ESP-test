#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\item_policy\binding.rs
namespace stalzoner_sdk::sr_client_features_item_policy_binding {

struct FeaturesItemPolicyBinding {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_01[0x1]; // +0xf
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_eec230 = 0xeec230u; // size=633 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 00 00 00 4C 89 CE 4C 89 C3 49 89 D6 48 89 CF 48 89
constexpr uint32_t fn_eec570 = 0xeec570u; // size=2388 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC A8 00 00 00 45 84 C0 0F 85 ?? ?? ?? ?? 4C 89 CF 48 89 D6 48

} // namespace stalzoner_sdk::sr_client_features_item_policy_binding
