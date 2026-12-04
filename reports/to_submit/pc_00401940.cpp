// verify: python portal/verify.py reports/to_submit/pc_00401940.cpp --va 0x00401940 --bin pc --match '??ZVector@'
// bin: pc
// va: 0x00401940
// what: Vector -= : subtracts the other vector from this one, component by component, and returns this.
// unit: the engine's radmath library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `Vector& RadicalMathLibrary::Vector::operator-=(const Vector&)`.

namespace RadicalMathLibrary
{
class Vector
{
public:
    float x, y, z;
    Vector() {}
    Vector(float nx, float ny, float nz) : x(nx), y(ny), z(nz) {}
    Vector& operator+=(const Vector& a);
    Vector& operator-=(const Vector& a);
    void CrossProduct(const Vector& a);
    void CrossProduct(const Vector& a, const Vector& b) { x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; }
    void Sub(const Vector& a, const Vector& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    float MagnitudeSqr() const { return x * x + y * y + z * z; }
    float DotProduct(const Vector& a) const { return x * a.x + y * a.y + z * a.z; }
};
Vector& Vector::operator-=(const Vector& a)
{
    x -= a.x;
    y -= a.y;
    z -= a.z;
    return *this;
}
}
