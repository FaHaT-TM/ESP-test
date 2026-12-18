// Shared-memory contract between the in-process JVM agent (writer) and this
// overlay (reader). The overlay never opens a handle to the game.
#pragma once
#include <windows.h>
#include <cstdint>

namespace shm {

inline constexpr wchar_t  kMappingName[] = L"Local\\ofx_esp_v1";
inline constexpr uint32_t kMagic         = 0x5053454Fu; // "OESP" little-endian
inline constexpr uint32_t kVersion       = 1;
inline constexpr int      kMaxPlayers    = 256;
inline constexpr int      kNameLen       = 31;

struct PlayerRec {
    float    x, y, z;
    float    height;               // metres, head above feet; 0 -> use default
    float    hp, hpMax;
    int32_t  team;
    uint32_t flags;                // bit 0 = alive
    char     name[kNameLen + 1];
};

struct Frame {
    uint32_t magic;
    uint32_t version;
    uint32_t count;
    uint32_t screenW, screenH;
    float    localX, localY, localZ;
    int32_t  localTeam;
    float    view[16];             // column-major world -> clip (a la GL/glm)
    PlayerRec players[kMaxPlayers];
    uint64_t seq;                  // seqlock: odd = writer mid-update
};

static_assert(sizeof(Frame) < 64 * 1024, "frame must fit one 64 KiB mapping");

} // namespace shm

class SharedReader {
public:
    ~SharedReader() { close(); }
    SharedReader() = default;
    SharedReader(const SharedReader&) = delete;
    SharedReader& operator=(const SharedReader&) = delete;

    // Opens the mapping the agent published. False while the writer is absent.
    bool open();

    // Copies one consistent frame. False when no writer, malformed, or unchanged
    // since the previous poll.
    bool poll(shm::Frame& out);

    bool connected() const { return view_ != nullptr; }
    void close();

private:
    bool tryAttach();

    HANDLE       map_     = nullptr;
    const void*  view_    = nullptr;
    uint64_t     lastSeq_ = 0;
    bool         warned_  = false;
};
