// verify: python portal/verify.py reports/to_submit/pc_006607E0.cpp --va 0x006607E0 --bin pc --match 'sub_006607E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006607E0
// what: Says whether all three of the vector's numbers are nearer zero than a small fixed tolerance.
// how: twin
// unit: same source as xb 0x00244320 (sub_00244320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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
    bool sub_006607E0() const;
    float x, y, z;
};

// A 4x4 matrix stored by rows; row 3 is the translation.
class Matrix
{
public:

    float m[4][4];
};

// A float's magnitude, by clearing its sign bit.
__forceinline float Magnitude(float value)
{
    *(unsigned int*)&value &= 0x7FFFFFFF;
    return value;
}

bool Vector3::sub_006607E0() const
{
    return Magnitude(x) < 0.00001f && Magnitude(y) < 0.00001f && Magnitude(z) < 0.00001f;
}
