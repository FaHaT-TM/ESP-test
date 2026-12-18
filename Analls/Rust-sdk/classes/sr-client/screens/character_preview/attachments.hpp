#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\character_preview\attachments.rs
namespace stalzoner_sdk::sr_client_screens_character_preview_attachments {

struct ScreensCharacterPreviewAttachments {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint64_t f_3; // +0x3
    uint8_t pad_02[0x2]; // +0xb
    uint32_t f_d; // +0xd
    uint8_t pad_03[0x5]; // +0x11
    uint8_t f_16; // +0x16
    uint8_t pad_04[0x1]; // +0x17
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_05[0x48]; // +0x38
    uint64_t f_80; // +0x80
    uint8_t pad_06[0x138]; // +0x88
    uint64_t f_1c0; // +0x1c0
    uint64_t f_1c8; // +0x1c8
};

// Functions
constexpr uint32_t fn_d17d50 = 0xd17d50u; // size=8098 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 66 44 0F 7F A4 24 E0 02 00 00 66 44 0F
constexpr uint32_t fn_d19d00 = 0xd19d00u; // size=7401 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 02 00 00 66 44 0F 7F 9C 24 A0 02 00 00 66 44 0F
constexpr uint32_t fn_d1b9f0 = 0xd1b9f0u; // size=8062 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 02 00 00 66 44 0F 7F A4 24 E0 02 00 00 66 44 0F
constexpr uint32_t fn_ebb140 = 0xebb140u; // size=7476 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 02 00 00 66 44 0F 7F 9C 24 B0 02 00 00 66 44 0F

} // namespace stalzoner_sdk::sr_client_screens_character_preview_attachments
