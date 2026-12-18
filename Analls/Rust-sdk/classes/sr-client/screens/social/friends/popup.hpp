#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\friends\popup.rs
namespace stalzoner_sdk::sr_client_screens_social_friends_popup {

struct ScreensSocialFriendsPopup {
    uint8_t pad_00[0x28]; // +0x0
    uint64_t f_28; // +0x28
};

// Functions
constexpr uint32_t fn_27a2620 = 0x27a2620u; // size=641 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 30 48 89 CF 48 8B 72 28 48 83 BE B8 5A 00 00 FF 74 17 48

} // namespace stalzoner_sdk::sr_client_screens_social_friends_popup
