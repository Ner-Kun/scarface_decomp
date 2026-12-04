// verify: python portal/verify.py reports/to_submit/pc_00420C60.cpp --va 0x00420C60 --bin pc --match '?Contains@Sphere@'
// bin: pc
// va: 0x00420C60
// what: Sphere contains point: true when the squared distance from the centre is within radius squared.
// unit: the engine's radmath library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `bool RadicalMathLibrary::Sphere::Contains(const Vector&) const`.

namespace RadicalMathLibrary
{
class Vector
{
public:
    float x, y, z;
    Vector() {}
    Vector(float a, float b, float c) : x(a), y(b), z(c) {}
    float DotProduct(const Vector& a) const { return x * a.x + y * a.y + z * a.z; }
    void CrossProduct(const Vector& a);
};
inline Vector operator-(const Vector& a, const Vector& b) { return Vector(a.x - b.x, a.y - b.y, a.z - b.z); }
class Sphere
{
public:
    Vector centre;
    float radius;
    bool Contains(const Vector& p) const;
};
bool Sphere::Contains(const Vector& p) const
{
    Vector d = centre - p;
    return d.DotProduct(d) <= radius * radius;
}
}
