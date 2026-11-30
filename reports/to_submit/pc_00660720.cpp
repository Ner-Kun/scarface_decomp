// verify: python portal/verify.py reports/to_submit/pc_00660720.cpp --va 0x00660720 --bin pc --match 'sub_00660720'
// bin: pc
// va: 0x00660720
// what: Rotates this vector by a matrix's rotation part (no translation).
// how: twin
// unit: byte twin of xb 0x00244250 (sub_00244250): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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
    void Rotate(const Matrix& matrix);
    float x, y, z;
};

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:
    void sub_00661260(const Vector3& in, Vector3& out) const;    // rotates a direction (0x243740)
    float m[4][4];
};

void Vector3::Rotate(const Matrix& matrix)
{
    Vector3 result;
    matrix.sub_00661260(*this, result);
    *this = result;
}
