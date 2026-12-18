#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\game\session.rs
namespace stalzoner_sdk::sr_client_game_session {

struct GameSession {
    // No typed [reg+disp] field accesses recovered statically
};

// Heap globals
constexpr uint32_t g_ptr_4dbc3b8 = 0x4dbc3b8u; // val=0x1cac86bfb00 xrefs=2

// Functions
constexpr uint32_t fn_317e410 = 0x317e410u; // size=703 AOB: 41 57 41 56 56 57 53 48 81 EC 00 01 00 00 48 89 D6 48 89 CF 8B 05 96 DF C3 01 85 C0 0F 85 81 02

} // namespace stalzoner_sdk::sr_client_game_session
