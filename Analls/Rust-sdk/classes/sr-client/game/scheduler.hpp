#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\game\scheduler.rs
namespace stalzoner_sdk::sr_client_game_scheduler {

struct GameScheduler {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    vec128 f_10; // +0x10
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
};

// Functions
constexpr uint32_t fn_1492820 = 0x1492820u; // size=571 AOB: 56 57 53 48 81 EC C0 00 00 00 48 89 D0 48 8B 52 28 48 85 D2 0F 84 ?? ?? ?? ?? 4C 8B 50 20 4D 3B
constexpr uint32_t fn_1492a60 = 0x1492a60u; // size=577 AOB: 41 57 41 56 56 57 53 48 81 EC F0 00 00 00 48 89 CE 4C 8B 71 08 48 8B 41 10 48 C7 41 10 00 00 00

} // namespace stalzoner_sdk::sr_client_game_scheduler
