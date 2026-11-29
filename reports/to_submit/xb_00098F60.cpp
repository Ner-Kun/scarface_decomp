// verify: python portal/verify.py reports/to_submit/xb_00098F60.cpp --va 0x00098F60 --bin xb --match 'VectorDistance'
// bin: xb
// va: 0x00098F60
// what: The distance between two points passed by value.
// unit: game-side vector helpers (0x098F60)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

namespace math {
struct Vector
{
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector operator-(const Vector& o) const { return Vector(x - o.x, y - o.y, z - o.z); }
    float Magnitude() const { return (float)sqrt(x * x + y * y + z * z); }
    float x, y, z;
};
}

float VectorDistance(math::Vector a, math::Vector b)
{
    return (b - a).Magnitude();
}
