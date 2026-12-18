#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\social\chat\attachments.rs
namespace stalzoner_sdk::sr_client_features_social_chat_attachments {

struct FeaturesSocialChatAttachments {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_02[0x10]; // +0x50
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0x190]; // +0x80
    uint64_t f_210; // +0x210
    uint8_t pad_04[0x30]; // +0x218
    uint64_t f_248; // +0x248
};

// Functions
constexpr uint32_t fn_143ac70 = 0x143ac70u; // size=3930 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC F8 00 00 00 66 0F 7F B4 24 E0 00 00 00 4D 89 CE 4C
constexpr uint32_t fn_1541680 = 0x1541680u; // size=2599 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 66 0F 7F B4 24 A0 01 00 00 4D 89 CD 4C
constexpr uint32_t fn_15420b0 = 0x15420b0u; // size=1040 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 4C 24 48 49 8D 40 FE 48 89 44 24 30 4C 8D

} // namespace stalzoner_sdk::sr_client_features_social_chat_attachments
