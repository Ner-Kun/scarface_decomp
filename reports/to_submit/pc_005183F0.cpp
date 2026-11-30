// verify: python portal/verify.py reports/to_submit/pc_005183F0.cpp --va 0x005183F0 --bin pc --match 'sub_005183F0'
// bin: pc
// va: 0x005183F0
// what: The distance from a point to this object's position, less the radius of the object at +0x84.
// how: twin
// unit: byte twin of xb 0x0010F410 (xb_0010F410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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

// The object at +0x84 (no type information here).
struct Struct_005183F0
{
    char m_pad00[0x3C];
    float m_Radius;              // +0x3C
};

// The owner (no type information here).
class Class_005183F0
{
public:
    float sub_005183F0(const math::Vector& point);

    char m_pad00[0x64];
    math::Vector m_Position;     // +0x64
    char m_pad70[0x14];
    Struct_005183F0* m_Field84;  // +0x84
};

float Class_005183F0::sub_005183F0(const math::Vector& point)
{
    return (point - m_Position).Magnitude() - m_Field84->m_Radius;
}
