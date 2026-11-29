// bin: xb
// va: 0x00030910
// what: The distance from a point to another one.
// unit: game-side vector helpers (0x030910)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

namespace math {
struct Vector
{
    Vector() {}
    Vector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float Magnitude() const { return (float)sqrt(x * x + y * y + z * z); }
    float sub_00030910(const Vector& other) const;
    float x, y, z;
};
inline Vector operator-(const Vector& a, const Vector& b)
{
    return Vector(a.x - b.x, a.y - b.y, a.z - b.z);
}
}

float math::Vector::sub_00030910(const Vector& other) const
{
    return (*this - other).Magnitude();
}
