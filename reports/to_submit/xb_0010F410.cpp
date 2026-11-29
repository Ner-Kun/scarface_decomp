// verify: python portal/verify.py reports/to_submit/xb_0010F410.cpp --va 0x0010F410 --bin xb --match 'sub_0010F410'
// bin: xb
// va: 0x0010F410
// what: The distance from a point to this object's position, less the radius of the object at +0x84.
// unit: game-side (0x10F410)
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

// The object at +0x84 (no type information here).
struct Struct_0010F410
{
    char m_pad00[0x3C];
    float m_Radius;              // +0x3C
};

// The owner (no type information here).
class Class_0010F410
{
public:
    float sub_0010F410(const math::Vector& point);

    char m_pad00[0x64];
    math::Vector m_Position;     // +0x64
    char m_pad70[0x14];
    Struct_0010F410* m_Field84;  // +0x84
};

float Class_0010F410::sub_0010F410(const math::Vector& point)
{
    return (point - m_Position).Magnitude() - m_Field84->m_Radius;
}
