#pragma once
#include <cmath>

struct Vec2 {
    float x = 0.0f, y = 0.0f;
};

struct Vec3 {
    float x = 0.0f, y = 0.0f, z = 0.0f;

    Vec3 operator-(const Vec3& o) const { return { x - o.x, y - o.y, z - o.z }; }
    float length() const { return std::sqrt(x * x + y * y + z * z); }
};

// Project a world point with a column-major view-projection matrix
// (the layout the agent writes: m[col*4 + row]).
inline bool worldToScreen(const Vec3& p, const float m[16], float w, float h, Vec2& out) {
    const float cx = m[0] * p.x + m[4] * p.y + m[8]  * p.z + m[12];
    const float cy = m[1] * p.x + m[5] * p.y + m[9]  * p.z + m[13];
    const float cw = m[3] * p.x + m[7] * p.y + m[11] * p.z + m[15];

    if (cw < 1.0e-4f) return false;

    const float inv = 1.0f / cw;
    const float nx = cx * inv;
    const float ny = cy * inv;
    if (!std::isfinite(nx) || !std::isfinite(ny)) return false;

    out.x = (nx + 1.0f) * 0.5f * w;
    out.y = (1.0f - ny) * 0.5f * h;
    return true;
}
