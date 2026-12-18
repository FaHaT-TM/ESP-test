#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\audio_journal.rs
namespace stalzoner_sdk::sr_client_devtools_audio_journal {

struct DevtoolsAudioJournal {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_2707e00 = 0x2707e00u; // size=679 AOB: 41 56 56 57 53 48 81 EC B8 00 00 00 48 89 CB 48 8D 15 ?? ?? ?? ?? 48 8D 4C 24 38 41 B8 12 00 00

} // namespace stalzoner_sdk::sr_client_devtools_audio_journal
