// verify: python portal/verify.py reports/to_submit/pc_004BF9A0.cpp --va 0x004BF9A0 --bin pc --match 'VectorDistance'
// bin: pc
// va: 0x004BF9A0
// what: The distance between two points passed by value.
// how: twin
// unit: byte twin of xb 0x00098F60 (xb_00098F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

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
