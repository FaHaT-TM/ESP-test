#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\interaction\manual.rs
namespace stalzoner_sdk::sr_client_world_interaction_manual {

struct WorldInteractionManual {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_2b14b80 = 0x2b14b80u; // size=101 AOB: 48 83 EC 28 48 B8 2B 00 00 00 00 00 00 80 48 39 42 20 75 37 83 B9 08 37 01 00 FE 75 05 48 83 C4

} // namespace stalzoner_sdk::sr_client_world_interaction_manual
