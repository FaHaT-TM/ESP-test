#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\actions.rs
namespace stalzoner_sdk::sr_client_world_actions {

struct WorldActions {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_317fa70 = 0x317fa70u; // size=555 AOB: 56 57 53 48 81 EC B0 00 00 00 89 54 24 2C 83 B9 00 FB 00 00 02 0F 84 ?? ?? ?? ?? 44 89 C7 48 89

} // namespace stalzoner_sdk::sr_client_world_actions
