#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\java\random\shared.rs
namespace stalzoner_sdk::sr_core_java_random_shared {

struct JavaRandomShared {
    uint8_t pad_00[0x28]; // +0x0
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_364e400 = 0x364e400u; // size=631 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 85 D2 0F 8E ?? ?? ?? ?? 89 D7 49 BF FF FF FF FF

} // namespace stalzoner_sdk::sr_core_java_random_shared
