// verify: python portal/verify.py reports/to_submit/pc_00402A70.cpp --va 0x00402A70 --bin pc --match '??D@YA?AVVector@math@@MABV01@@Z'
// bin: pc
// va: 0x00402A70
// what: Returns a vector scaled by a number (number on the left).
// unit: the 2003 unit radmath/radmath/plane.cpp (an inline of radmath); same text under both PC rows
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `RadicalMathLibrary::Vector __cdecl operator*(float, RadicalMathLibrary::Vector const &)`.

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

math::Vector operator*(float scale, const math::Vector& v)
{
    return math::Vector(scale * v.x, scale * v.y, scale * v.z);
}
