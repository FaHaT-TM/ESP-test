#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\game\item_defaults\nbt\json.rs
namespace stalzoner_sdk::sr_client_game_item_defaults_nbt_json {

struct GameItemDefaultsNbtJson {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_9061e0 = 0x9061e0u; // size=319 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 CE 4C 8B 62 08 4C 8B 6A 18 4C 89 EF 4C 29
constexpr uint32_t fn_908320 = 0x908320u; // size=333 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 CE 4C 8B 62 08 4C 8B 6A 18 4D 89 EF 4D 29

} // namespace stalzoner_sdk::sr_client_game_item_defaults_nbt_json
