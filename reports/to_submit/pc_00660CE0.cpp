// verify: python portal/verify.py reports/to_submit/pc_00660CE0.cpp --va 0x00660CE0 --bin pc --match 'sub_00660CE0'
// bin: pc
// va: 0x00660CE0
// what: Sets the matrix's rotation part to a uniform scale; the rest is left alone.
// how: twin
// unit: byte twin of xb 0x002431C0 (sub_002431C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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

    float x, y, z;
};

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:
    void SetUniformScale(float scale);
    float m[4][4];
};

void Matrix::SetUniformScale(float scale)
{
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[1][0] = 0.0f;
    m[1][2] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[0][0] = scale;
    m[1][1] = scale;
    m[2][2] = scale;
}
