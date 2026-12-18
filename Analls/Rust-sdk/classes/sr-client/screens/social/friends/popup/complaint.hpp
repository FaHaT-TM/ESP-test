#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\friends\popup\complaint.rs
namespace stalzoner_sdk::sr_client_screens_social_friends_popup_complaint {

struct ScreensSocialFriendsPopupComplaint {
    uint8_t pad_00[0x3]; // +0x0
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x48c3978u; // size=24 align=8 drop=0x288a0 methods=3

// Functions
constexpr uint32_t fn_2e5dc50 = 0x2e5dc50u; // size=3471 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 06 00 00 48 8B 5A 28 49 8B 28 48 B8 00 00 00 00

} // namespace stalzoner_sdk::sr_client_screens_social_friends_popup_complaint
