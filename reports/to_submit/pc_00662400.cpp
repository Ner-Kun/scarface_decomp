// verify: python portal/verify.py reports/to_submit/pc_00662400.cpp --va 0x00662400 --bin pc
// bin: pc
// va: 0x00662400
// what: Scales a quaternion to unit length: divides each of its four parts by the root of their sum of squares.
// unit: the 2003 unit radmath/radmath/quaternion.cpp; same text under both PC rows
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `void __thiscall RadicalMathLibrary::Quaternion::Normalize(void)`.

#include <math.h>

namespace math {
class Quaternion
{
public:
    float x;
    float y;
    float z;
    float w;
    void Normalize();
};

void Quaternion::Normalize()
{
    float scale = 1.0f / (float)sqrt(x * x + y * y + z * z + w * w);
    x *= scale;
    y *= scale;
    z *= scale;
    w *= scale;
}
}
