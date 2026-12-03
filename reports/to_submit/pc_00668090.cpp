// verify: python portal/verify.py reports/to_submit/pc_00668090.cpp --va 0x00668090 --bin pc
// bin: pc
// va: 0x00668090
// what: Transforms a four-part vector in place by a matrix, through the matrix helper at 0x00661150 and a temporary.
// unit: the 2003 unit radmath/radmath/vector.cpp; same text under both PC rows
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `void __thiscall RadicalMathLibrary::Vector4::Transform(RadicalMathLibrary::Matrix const &)`.

namespace math {
class Matrix;

class Vector4
{
public:
    float x;
    float y;
    float z;
    float w;
    void Transform(const Matrix& m);
};

class Matrix
{
public:
    void sub_00661150(const Vector4& in, Vector4* out) const;
};

void Vector4::Transform(const Matrix& m)
{
    Vector4 result;
    m.sub_00661150(*this, &result);
    *this = result;
}
}
