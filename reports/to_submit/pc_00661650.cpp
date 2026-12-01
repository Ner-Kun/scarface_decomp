// verify: python portal/verify.py reports/to_submit/pc_00661650.cpp --va 0x00661650 --bin pc --match 'sub_00661650' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00661650
// what: Sets the matrix to the product of two matrices (computed into a copy, so either may be this one).
// how: twin
// unit: same source as xb 0x00243B30 (sub_00243B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sin(double x);
extern "C" double __cdecl cos(double x);
extern "C" double __cdecl sqrt(double x);
#pragma intrinsic(sin, cos, sqrt)

class Matrix;

// A three-number vector.
class Vector3
{
public:

    float x, y, z;
};

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:
    void SetProduct(const Matrix& a, const Matrix& b);
    float m[4][4];
};

void Matrix::SetProduct(const Matrix& a, const Matrix& b)
{
    Matrix t;
    int i = 4;
    while (i--)
    {
        int j = 4;
        while (j--)
        {
            float s = a.m[i][0] * b.m[0][j];
            s += a.m[i][1] * b.m[1][j];
            s += a.m[i][2] * b.m[2][j];
            s += a.m[i][3] * b.m[3][j];
            t.m[i][j] = s;
        }
    }
    *this = t;
}
