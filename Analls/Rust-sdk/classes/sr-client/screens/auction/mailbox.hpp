#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\auction\mailbox.rs
namespace stalzoner_sdk::sr_client_screens_auction_mailbox {

struct ScreensAuctionMailbox {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0xe]; // +0x2
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_03[0xe8]; // +0x30
    uint64_t f_118; // +0x118
    uint64_t f_120; // +0x120
    uint64_t f_128; // +0x128
    uint8_t pad_04[0xa8]; // +0x130
    uint64_t f_1d8; // +0x1d8
    uint64_t f_1e0; // +0x1e0
    uint8_t pad_05[0x18]; // +0x1e8
    vec128 f_200; // +0x200
    uint8_t pad_06[0x5c]; // +0x210
    uint32_t f_26c; // +0x26c
};

// Functions
constexpr uint32_t fn_323feb0 = 0x323feb0u; // size=1154 AOB: 41 57 41 56 56 57 53 48 81 EC 90 02 00 00 48 8B B1 20 01 00 00 41 B0 01 31 C0 F0 44 0F B0 46 10
constexpr uint32_t fn_3240340 = 0x3240340u; // size=1164 AOB: 41 57 41 56 56 57 53 48 81 EC 90 02 00 00 48 8B B1 20 01 00 00 41 B0 01 31 C0 F0 44 0F B0 46 10

} // namespace stalzoner_sdk::sr_client_screens_auction_mailbox
