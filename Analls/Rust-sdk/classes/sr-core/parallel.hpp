#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\parallel.rs
namespace stalzoner_sdk::sr_core_parallel {

struct Parallel {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_36294f0 = 0x36294f0u; // size=578 AOB: 56 57 48 81 EC A8 00 00 00 48 8B 01 48 8B 38 48 C7 00 00 00 00 00 48 85 FF 0F 84 ?? ?? ?? ?? 0F

} // namespace stalzoner_sdk::sr_core_parallel
