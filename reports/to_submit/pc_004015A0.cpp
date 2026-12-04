// verify: python portal/verify.py reports/to_submit/pc_004015A0.cpp --va 0x004015A0 --bin pc --match '??D@YA?AVVector@math@@ABV01@M@Z'
// bin: pc
// va: 0x004015A0
// what: Returns a vector scaled by a number (number on the right).
// unit: the 2003 unit pure3d/p3d/effects/particleemitter.cpp (an inline of radmath); same text under both PC rows
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `RadicalMathLibrary::Vector __cdecl operator*(RadicalMathLibrary::Vector const &, float)`.

namespace math {
class Vector
{
public:
    float x;
    float y;
    float z;
    Vector() {}
    Vector(float a, float b, float c) : x(a), y(b), z(c) {}
};
}

math::Vector operator*(const math::Vector& v, float scale)
{
    return math::Vector(scale * v.x, scale * v.y, scale * v.z);
}
