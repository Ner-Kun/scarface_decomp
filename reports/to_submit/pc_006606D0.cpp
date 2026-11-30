// verify: python portal/verify.py reports/to_submit/pc_006606D0.cpp --va 0x006606D0 --bin pc --match 'sub_006606D0'
// bin: pc
// va: 0x006606D0
// what: Transforms this vector by a matrix as a point (rotation part and translation).
// how: twin
// unit: byte twin of xb 0x00244200 (sub_00244200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sin(double x);
extern "C" double __cdecl cos(double x);
extern "C" double __cdecl sqrt(double x);
#pragma intrinsic(sin, cos, sqrt)

class Matrix;

// A three-number vector.
class Vector3
{
public:
    void Transform(const Matrix& matrix);
    float x, y, z;
};

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:
    void sub_006610F0(const Vector3& in, Vector3& out) const;    // transforms a point (0x2435D0)
    float m[4][4];
};

void Vector3::Transform(const Matrix& matrix)
{
    Vector3 result;
    matrix.sub_006610F0(*this, result);
    *this = result;
}
