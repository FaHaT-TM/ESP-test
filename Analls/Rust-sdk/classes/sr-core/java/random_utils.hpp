#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\random_utils.rs
namespace stalzoner_sdk::sr_core_java_random_utils {

struct JavaRandomUtils {
    uint8_t pad_00[0x18]; // +0x0
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_325d2d0 = 0x325d2d0u; // size=298 AOB: 56 48 83 EC 30 48 8B 01 48 8B 30 48 C7 00 00 00 00 00 48 85 F6 0F 84 ?? ?? ?? ?? 0F B6 05 FA AE

} // namespace stalzoner_sdk::sr_core_java_random_utils
