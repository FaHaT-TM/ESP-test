#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-world\src\gameobject\config.rs
namespace stalzoner_sdk::sr_world_gameobject_config {

struct GameobjectConfig {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Functions
constexpr uint32_t fn_3c92c10 = 0x3c92c10u; // size=536 AOB: 41 57 41 56 56 57 53 48 81 EC C0 00 00 00 44 89 CE 4C 89 C7 48 89 D3 49 89 CE E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3c92e30 = 0x3c92e30u; // size=539 AOB: 41 57 41 56 56 57 53 48 81 EC C0 00 00 00 44 89 CB 4C 89 C6 48 89 D7 49 89 CE E8 ?? ?? ?? ?? 48
constexpr uint32_t fn_3c93180 = 0x3c93180u; // size=549 AOB: 41 56 56 57 53 48 81 EC D8 00 00 00 0F 29 B4 24 C0 00 00 00 0F 28 F3 4C 89 C6 48 89 D7 48 89 CB
constexpr uint32_t fn_3c933b0 = 0x3c933b0u; // size=554 AOB: 41 57 41 56 56 57 53 48 81 EC 00 01 00 00 48 89 CE 48 8B BC 24 58 01 00 00 4C 8B B4 24 50 01 00
constexpr uint32_t fn_3c935e0 = 0x3c935e0u; // size=392 AOB: 56 57 48 81 EC E8 ?? ?? ?? ?? 89 CE 48 8D 4C 24 38 E8 ?? ?? ?? ?? 48 83 7C 24 38 FF 0F 84 48 01
constexpr uint32_t fn_3c93770 = 0x3c93770u; // size=594 AOB: 41 57 41 56 56 57 53 48 81 EC C0 00 00 00 4C 89 CF 4C 89 C3 49 89 D6 48 89 CE 48 89 D1 4C 89 C2

} // namespace stalzoner_sdk::sr_world_gameobject_config
