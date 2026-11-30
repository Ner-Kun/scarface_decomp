// verify: python portal/verify.py reports/to_submit/xb_002608A0.cpp --va 0x002608A0 --bin xb --match 'sub_002608A0@Class_002608A0'
// bin: xb
// va: 0x002608A0
// what: Rotates a direction by a 3x3 matrix (three 12-byte rows) into another vector.
// unit: twin of 0x00243740 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" double __cdecl sin(double x);
extern "C" double __cdecl cos(double x);
extern "C" double __cdecl sqrt(double x);
#pragma intrinsic(sin, cos, sqrt)

// A three-number vector.
class Vector3
{
public:

    float x, y, z;
};

// A 3x3 matrix stored by rows.
class Class_002608A0
{
public:
    void sub_002608A0(const Vector3& in, Vector3& out) const;
    float m[3][3];
};

void Class_002608A0::sub_002608A0(const Vector3& in, Vector3& out) const
{
    float x = in.x * m[0][0] + in.y * m[1][0] + in.z * m[2][0];
    float y = in.x * m[0][1] + in.y * m[1][1] + in.z * m[2][1];
    float z = in.x * m[0][2] + in.y * m[1][2] + in.z * m[2][2];
    out.x = x;
    out.y = y;
    out.z = z;
}