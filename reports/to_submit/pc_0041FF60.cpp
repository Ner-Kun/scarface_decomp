// verify: python portal/verify.py reports/to_submit/pc_0041FF60.cpp --va 0x0041FF60 --bin pc --match 'Mid@Box3D'
// bin: pc
// va: 0x0041FF60
// what: Returns the centre of a box: (high corner + low corner) scaled by 0.5.
// unit: the 2003 unit pure3d/p3d/anim/compositedrawable.cpp (an inline of radmath)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `RadicalMathLibrary::Vector __thiscall RadicalMathLibrary::Box3D::Mid(void) const`.

namespace math {
class Vector
{
public:
    float x;
    float y;
    float z;
    Vector() {}
    Vector(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector operator+(const Vector& v) const { return Vector(x + v.x, y + v.y, z + v.z); }
    void Scale(float s) { x *= s; y *= s; z *= s; }
};

class Box3D
{
public:
    Vector low;  // +0x00
    Vector high; // +0x0C
    Vector Mid() const;
};

Vector Box3D::Mid() const
{
    Vector mid = high + low;
    mid.Scale(0.5f);
    return mid;
}
}
