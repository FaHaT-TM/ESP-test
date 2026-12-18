#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-assets\src\model\runtime.rs
namespace stalzoner_sdk::sr_assets_model_runtime {

struct ModelRuntime {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_7b5520 = 0x7b5520u; // size=2185 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 01 00 00 44 0F 29 94 24 E0 01 00 00 44 0F 29 8C

} // namespace stalzoner_sdk::sr_assets_model_runtime
