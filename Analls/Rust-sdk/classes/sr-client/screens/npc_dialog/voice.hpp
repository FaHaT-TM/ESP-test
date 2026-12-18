#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\npc_dialog\voice.rs
namespace stalzoner_sdk::sr_client_screens_npc_dialog_voice {

struct ScreensNpcDialogVoice {
    uint8_t pad_00[0xd]; // +0x0
    uint64_t f_d; // +0xd
    uint8_t pad_01[0x6b]; // +0x15
    vec128 f_80; // +0x80
    uint8_t pad_02[0x88]; // +0x90
    vec128 f_118; // +0x118
};

// Functions
constexpr uint32_t fn_e0d110 = 0xe0d110u; // size=801 AOB: 41 56 56 57 53 48 81 EC E8 ?? ?? ?? ?? 89 CF B9 00 02 00 00 BA 80 00 00 00 E8 ?? ?? ?? ?? 48 89

} // namespace stalzoner_sdk::sr_client_screens_npc_dialog_voice
