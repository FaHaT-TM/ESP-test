#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\exens_service\pipe.rs
namespace stalzoner_sdk::sr_client_features_exens_service_pipe {

struct FeaturesExensServicePipe {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_253cb50 = 0x253cb50u; // size=957 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 98 10 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 B4 24 80 10 00

} // namespace stalzoner_sdk::sr_client_features_exens_service_pipe
