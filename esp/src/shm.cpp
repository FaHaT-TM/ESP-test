#include "shm.h"

#include <windows.h>
#include <atomic>
#include <cstring>

bool SharedReader::open() {
    close();
    return tryAttach();
}

void SharedReader::close() {
    if (view_) {
        UnmapViewOfFile(view_);
        view_ = nullptr;
    }
    if (map_) {
        CloseHandle(map_);
        map_ = nullptr;
    }
    lastSeq_ = 0;
}

bool SharedReader::tryAttach() {
    map_ = OpenFileMappingW(FILE_MAP_READ, FALSE, shm::kMappingName);
    if (!map_) return false;

    view_ = MapViewOfFile(map_, FILE_MAP_READ, 0, 0, sizeof(shm::Frame));
    if (!view_) {
        CloseHandle(map_);
        map_ = nullptr;
        return false;
    }
    return true;
}

bool SharedReader::poll(shm::Frame& out) {
    if (!view_) {
        if (!tryAttach()) return false;
    }

    const auto* src = reinterpret_cast<const shm::Frame*>(view_);
    std::atomic_ref<uint64_t> seq(const_cast<uint64_t&>(src->seq));

    for (int attempt = 0; attempt < 4; ++attempt) {
        const uint64_t before = seq.load(std::memory_order_acquire);
        if (before & 1u) continue;              // writer mid-update
        std::memcpy(&out, src, sizeof(shm::Frame));
        std::atomic_thread_fence(std::memory_order_acquire);
        const uint64_t after = seq.load(std::memory_order_acquire);
        if (before != after || (after & 1u)) continue;

        if (out.magic != shm::kMagic || out.version != shm::kVersion) return false;
        if (out.count > static_cast<uint32_t>(shm::kMaxPlayers)) return false;
        if (out.seq == lastSeq_) return false;
        lastSeq_ = out.seq;
        return true;
    }
    return false;
}
