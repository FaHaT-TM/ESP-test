#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\dmz\runtime.rs
namespace stalzoner_sdk::sr_client_features_dmz_runtime {

struct FeaturesDmzRuntime {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_2d5b460 = 0x2d5b460u; // size=217 AOB: 48 81 EC 88 00 00 00 80 B9 A5 75 00 00 10 0F 85 ?? ?? ?? ?? 48 8B 05 ?? ?? ?? ?? 48 83 F8 03 0F

} // namespace stalzoner_sdk::sr_client_features_dmz_runtime
